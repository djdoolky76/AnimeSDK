#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_QTEGAMEWINTIPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x8666E60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QteGameWinTipContext_TypeDefinitionIndex = 351;

	class QteGameWinTipContext : public ::System::Object
	{
	public:
		::System::Action* on_close; // 0x10
		::System::Boolean is_win; // 0x18
		::System::Boolean isSuccess; // 0x19
		::System::Boolean isRoundInfo; // 0x1A
		::System::Byte _padding0[0x1];
		::System::Single duration; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QTEGAMEWINTIPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
