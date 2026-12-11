#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ABSTRACTBINDINGPOINT_COMPARESTRINGTAG_OFFSET UNITYSDK_OFFSET(0xB9A9690)
#define MIHOYO_HYG_ABSTRACTBINDINGPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xB9A9680)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AbstractBindingPoint_TypeDefinitionIndex = 1016;

	class AbstractBindingPoint : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* point; // 0x10
		::System::Boolean useCustomStringTag; // 0x18
		::System::Byte _padding0[0x7];
		::System::String* customStringTag; // 0x20
		::System::Int32 customInt32Arg; // 0x28
		::System::Byte _padding1[0x4];
		::System::String* customStringArg; // 0x30
		::System::Single customFloatArg; // 0x38
		::UnityEngine::Vector2 customVector2Arg; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTBINDINGPOINT__CTOR_OFFSET))(this);
		}

		::System::Boolean CompareStringTag(::System::String* EEE319FC48EB4EDC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTBINDINGPOINT_COMPARESTRINGTAG_OFFSET))(this, EEE319FC48EB4EDC);
		}
	};
}
