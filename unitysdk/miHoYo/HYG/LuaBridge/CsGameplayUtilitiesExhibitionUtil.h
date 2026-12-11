#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESEXHIBITIONUTIL_SENDTAKEBACKEVENT_OFFSET UNITYSDK_OFFSET(0xA688820)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESEXHIBITIONUTIL_STARTEXHIBIT_OFFSET UNITYSDK_OFFSET(0xA688740)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESEXHIBITIONUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA688900)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGameplayUtilitiesExhibitionUtil_TypeDefinitionIndex = 25544;

	class CsGameplayUtilitiesExhibitionUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESEXHIBITIONUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void StartExHiBit(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESEXHIBITIONUTIL_STARTEXHIBIT_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void SendTakeBackEvent(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESEXHIBITIONUTIL_SENDTAKEBACKEVENT_OFFSET))(FACD45542242DFC4);
		}
	};
}
