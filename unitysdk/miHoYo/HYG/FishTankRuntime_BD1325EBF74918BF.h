#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace miHoYo::HYG { class FishTankV2Mono_MultiBezierPathData; }

#define MIHOYO_HYG_FISHTANKRUNTIME_BD1325EBF74918BF__CTOR_OFFSET UNITYSDK_OFFSET(0x8CE2050)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_BD1325EBF74918BF_TypeDefinitionIndex = 20903;

	class FishTankRuntime_BD1325EBF74918BF : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* B89DFAC925FD7ABA; // 0x10
		::miHoYo::HYG::FishTankV2Mono_MultiBezierPathData* FF7CBD80374EBF06; // 0x18
		::System::String* E33D51F6DC48CDCC; // 0x20
		::System::Boolean BC41ED90DF569BD3; // 0x28
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564; // 0x2C
		::System::Single AC226E1CB0D78ADB; // 0x30
		::System::UInt32 B5C335C783A76B47; // 0x34
		::System::Single F8EACBB310CBA00D; // 0x38
		::System::Single AEE105103F2DC634; // 0x3C
		::System::Single A7E93013A0980735; // 0x40
		::UnityEngine::Vector3 AD540542C174A758; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_BD1325EBF74918BF__CTOR_OFFSET))(this);
		}
	};
}
