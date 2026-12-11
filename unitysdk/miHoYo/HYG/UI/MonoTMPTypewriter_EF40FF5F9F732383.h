#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_UI_MONOTMPTYPEWRITER_EF40FF5F9F732383__CTOR_OFFSET UNITYSDK_OFFSET(0xC333270)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoTMPTypewriter_EF40FF5F9F732383_TypeDefinitionIndex = 12311;

	class MonoTMPTypewriter_EF40FF5F9F732383 : public ::System::Object
	{
	public:
		::System::Action* A59BAEBCCFC27CF6; // 0x10
		::System::Action* B68FE63E3C4511BA; // 0x18
		::System::Int32 A49D34EC4D431153; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOTMPTYPEWRITER_EF40FF5F9F732383__CTOR_OFFSET))(this);
		}
	};
}
