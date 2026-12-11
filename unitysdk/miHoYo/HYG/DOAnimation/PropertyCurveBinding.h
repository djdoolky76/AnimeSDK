#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/PropertyBindingPreset.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_DOANIMATION_PROPERTYCURVEBINDING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB107D0)
#define MIHOYO_HYG_DOANIMATION_PROPERTYCURVEBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0xBB107A0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int PropertyCurveBinding_TypeDefinitionIndex = 9934;

	class PropertyCurveBinding : public ::System::Object
	{
	public:
		::miHoYo::HYG::DOAnimation::PropertyBindingPreset preset; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* componentTypeName; // 0x18
		::System::String* propertyPath; // 0x20
		::System::String* materialPropertyName; // 0x28
		::System::Single fromValue; // 0x30
		::System::Single toValue; // 0x34
		::UnityEngine::AnimationCurve* curve; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_PROPERTYCURVEBINDING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_PROPERTYCURVEBINDING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
