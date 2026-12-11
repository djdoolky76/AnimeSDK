#pragma once
#include "unitysdk/unitysdk.h"

class A38D54CD35BAE8E3;
namespace System { class String; }

#define MIHOYO_HYG_UI_UISTATECOMPONENT_ANIMATOR_CLEARTRIGGERFORSTAMP_OFFSET UNITYSDK_OFFSET(0xA60FAD0)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_ANIMATOR_GETHASH_OFFSET UNITYSDK_OFFSET(0xA60FA00)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_ANIMATOR_INVOK_OFFSET UNITYSDK_OFFSET(0xA60F6E0)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_ANIMATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA60FAC0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_Animator_TypeDefinitionIndex = 2785;

	class UIStateComponent_Animator
	{
	public:
		::System::String* animationName; // 0x20
		::A38D54CD35BAE8E3* slot; // 0x28
		::System::Int32 _hash; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* _hashedName; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_ANIMATOR__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_ANIMATOR_INVOK_OFFSET))(this);
		}

		::System::Int32 GetHash()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_ANIMATOR_GETHASH_OFFSET))(this);
		}

		::System::Void ClearTriggerForStamp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_ANIMATOR_CLEARTRIGGERFORSTAMP_OFFSET))(this);
		}
	};
}
