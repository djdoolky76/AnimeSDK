#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace UnityEngine { class AnimationClip; }
namespace miHoYo::HYG { class LipCurveData; }

#define MIHOYO_HYG_LIPANIMDATA_BUILDANIMATIONCLIP_OFFSET UNITYSDK_OFFSET(0x8B077B0)
#define MIHOYO_HYG_LIPANIMDATA_GETALLMOUTHPROPNAMES_OFFSET UNITYSDK_OFFSET(0x8B074A0)
#define MIHOYO_HYG_LIPANIMDATA_GET_CURVECOUNT_OFFSET UNITYSDK_OFFSET(0x8B07490)
#define MIHOYO_HYG_LIPANIMDATA_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x8B072C0)
#define MIHOYO_HYG_LIPANIMDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B07360)
#define MIHOYO_HYG_LIPANIMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8B07E50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LipAnimData_TypeDefinitionIndex = 20512;

	class LipAnimData : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet__allMouthPropNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LipAnimData_TypeDefinitionIndex)->GetStaticField(0x72A0, 2);
		}
		::System::Byte version; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single fps; // 0x14
		::Il2CppArray<::System::String*>* propNames; // 0x18
		::Il2CppArray<::miHoYo::HYG::LipCurveData*>* curves; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LIPANIMDATA__CTOR_OFFSET))(this);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LIPANIMDATA_GET_DURATION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LIPANIMDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 get_CurveCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LIPANIMDATA_GET_CURVECOUNT_OFFSET))(this);
		}

		static ::Il2CppArray<::System::String*>* GetAllMouthPropNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LIPANIMDATA_GETALLMOUTHPROPNAMES_OFFSET))();
		}

		::UnityEngine::AnimationClip* BuildAnimationClip(::System::String* F664870CE0D5482A)
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LIPANIMDATA_BUILDANIMATIONCLIP_OFFSET))(this, F664870CE0D5482A);
		}
	};
}
