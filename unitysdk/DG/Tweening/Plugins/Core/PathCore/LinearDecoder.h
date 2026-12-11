#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Plugins/Core/PathCore/ABSPathDecoder.h"
#include "unitysdk/DG/Tweening/Plugins/Core/PathCore/ControlPoint.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening::Plugins::Core::PathCore { class Path; }

#define DG_TWEENING_PLUGINS_CORE_PATHCORE_LINEARDECODER_FINALIZEPATH_OFFSET UNITYSDK_OFFSET(0xD977E70)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_LINEARDECODER_GETPOINT_OFFSET UNITYSDK_OFFSET(0xD977C10)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_LINEARDECODER_GET_MININPUTWAYPOINTS_OFFSET UNITYSDK_OFFSET(0xD977E50)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_LINEARDECODER_SETTIMETOLENGTHTABLES_OFFSET UNITYSDK_OFFSET(0xD977EB0)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_LINEARDECODER_SETWAYPOINTSLENGTHS_OFFSET UNITYSDK_OFFSET(0xD977E60)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_LINEARDECODER__CTOR_OFFSET UNITYSDK_OFFSET(0xD972250)

namespace DG::Tweening::Plugins::Core::PathCore
{
	inline static constexpr unsigned int LinearDecoder_TypeDefinitionIndex = 58469;

	class LinearDecoder : public ::DG::Tweening::Plugins::Core::PathCore::ABSPathDecoder
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_LINEARDECODER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetPoint(::System::Single B203623D6B879788, ::Il2CppArray<::UnityEngine::Vector3>* E36B740D13A48B61, ::DG::Tweening::Plugins::Core::PathCore::Path* A1602CC9D020D358, ::Il2CppArray<::DG::Tweening::Plugins::Core::PathCore::ControlPoint>* FC2750BC7860D7F5)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::Il2CppArray<::UnityEngine::Vector3>*, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::Il2CppArray<::DG::Tweening::Plugins::Core::PathCore::ControlPoint>*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_LINEARDECODER_GETPOINT_OFFSET))(this, B203623D6B879788, E36B740D13A48B61, A1602CC9D020D358, FC2750BC7860D7F5);
		}

		::System::Int32 get_minInputWaypoints()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_LINEARDECODER_GET_MININPUTWAYPOINTS_OFFSET))(this);
		}

		::System::Void SetWaypointsLengths(::DG::Tweening::Plugins::Core::PathCore::Path* A1602CC9D020D358, ::System::Int32 A650E38E20BA58C5)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_LINEARDECODER_SETWAYPOINTSLENGTHS_OFFSET))(this, A1602CC9D020D358, A650E38E20BA58C5);
		}

		::System::Void FinalizePath(::DG::Tweening::Plugins::Core::PathCore::Path* A1602CC9D020D358, ::Il2CppArray<::UnityEngine::Vector3>* E36B740D13A48B61, ::System::Boolean F0C735BC186D4DB0)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_LINEARDECODER_FINALIZEPATH_OFFSET))(this, A1602CC9D020D358, E36B740D13A48B61, F0C735BC186D4DB0);
		}

		::System::Void SetTimeToLengthTables(::DG::Tweening::Plugins::Core::PathCore::Path* A1602CC9D020D358, ::System::Int32 A650E38E20BA58C5)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Plugins::Core::PathCore::Path*, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_LINEARDECODER_SETTIMETOLENGTHTABLES_OFFSET))(this, A1602CC9D020D358, A650E38E20BA58C5);
		}
	};
}
