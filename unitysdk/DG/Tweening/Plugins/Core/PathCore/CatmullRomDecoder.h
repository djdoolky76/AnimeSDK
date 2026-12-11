#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Plugins/Core/PathCore/ABSPathDecoder.h"
#include "unitysdk/DG/Tweening/Plugins/Core/PathCore/ControlPoint.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening::Plugins::Core::PathCore { class Path; }

#define DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER_FINALIZEPATH_OFFSET UNITYSDK_OFFSET(0xD986DA0)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER_GETPOINT_OFFSET UNITYSDK_OFFSET(0xD987920)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER_GET_MININPUTWAYPOINTS_OFFSET UNITYSDK_OFFSET(0xD987D60)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER_SETTIMETOLENGTHTABLES_OFFSET UNITYSDK_OFFSET(0xD9870F0)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER_SETWAYPOINTSLENGTHS_OFFSET UNITYSDK_OFFSET(0xD9873B0)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD986D40)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER__CTOR_OFFSET UNITYSDK_OFFSET(0xD972260)

namespace DG::Tweening::Plugins::Core::PathCore
{
	inline static constexpr unsigned int CatmullRomDecoder_TypeDefinitionIndex = 58515;

	class CatmullRomDecoder : public ::DG::Tweening::Plugins::Core::PathCore::ABSPathDecoder
	{
	public:
		static ::Il2CppArray<::DG::Tweening::Plugins::Core::PathCore::ControlPoint>** StaticGet__PartialControlPs()
		{
			return (::Il2CppArray<::DG::Tweening::Plugins::Core::PathCore::ControlPoint>**)Il2CppClass::FromTypeDefinitionIndex(CatmullRomDecoder_TypeDefinitionIndex)->GetStaticField(0x217C0, 2);
		}
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet__PartialWps()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(CatmullRomDecoder_TypeDefinitionIndex)->GetStaticField(0x217C8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER__CCTOR_OFFSET))();
		}

		::System::Void FinalizePath(::DG::Tweening::Plugins::Core::PathCore::Path* A1602CC9D020D358, ::Il2CppArray<::UnityEngine::Vector3>* E36B740D13A48B61, ::System::Boolean F0C735BC186D4DB0)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER_FINALIZEPATH_OFFSET))(this, A1602CC9D020D358, E36B740D13A48B61, F0C735BC186D4DB0);
		}

		::UnityEngine::Vector3 GetPoint(::System::Single B203623D6B879788, ::Il2CppArray<::UnityEngine::Vector3>* E36B740D13A48B61, ::DG::Tweening::Plugins::Core::PathCore::Path* A1602CC9D020D358, ::Il2CppArray<::DG::Tweening::Plugins::Core::PathCore::ControlPoint>* FC2750BC7860D7F5)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::Il2CppArray<::DG::Tweening::Plugins::Core::PathCore::ControlPoint>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER_GETPOINT_OFFSET))(this, B203623D6B879788, E36B740D13A48B61, A1602CC9D020D358, FC2750BC7860D7F5);
		}

		::System::Void SetWaypointsLengths(::DG::Tweening::Plugins::Core::PathCore::Path* A1602CC9D020D358, ::System::Int32 A650E38E20BA58C5)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER_SETWAYPOINTSLENGTHS_OFFSET))(this, A1602CC9D020D358, A650E38E20BA58C5);
		}

		::System::Void SetTimeToLengthTables(::DG::Tweening::Plugins::Core::PathCore::Path* A1602CC9D020D358, ::System::Int32 A650E38E20BA58C5)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER_SETTIMETOLENGTHTABLES_OFFSET))(this, A1602CC9D020D358, A650E38E20BA58C5);
		}

		::System::Int32 get_minInputWaypoints()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_CATMULLROMDECODER_GET_MININPUTWAYPOINTS_OFFSET))(this);
		}
	};
}
