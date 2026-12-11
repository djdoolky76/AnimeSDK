#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_CSUIUTIL_LUASHOWDIALOGVIDEO__CTOR_OFFSET UNITYSDK_OFFSET(0xC313130)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_LuaShowDialogVideo_TypeDefinitionIndex = 12239;

	class CsUIUtil_LuaShowDialogVideo : public ::System::Object
	{
	public:
		::System::Boolean AutoNext; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 Id; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_LUASHOWDIALOGVIDEO__CTOR_OFFSET))(this);
		}
	};
}
