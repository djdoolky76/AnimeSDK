#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSSCENEACTIVITYUTIL_GETCURRENTCHEERSTICKCOLOR_OFFSET UNITYSDK_OFFSET(0xCA369A0)
#define MIHOYO_HYG_LUABRIDGE_CSSCENEACTIVITYUTIL_TRYCHANGECHEERSTICKCOLOR_OFFSET UNITYSDK_OFFSET(0xCA368F0)
#define MIHOYO_HYG_LUABRIDGE_CSSCENEACTIVITYUTIL_TRYENTERCHEER_OFFSET UNITYSDK_OFFSET(0xCA36860)
#define MIHOYO_HYG_LUABRIDGE_CSSCENEACTIVITYUTIL_TRYINITIATIVECHEEREXIT_OFFSET UNITYSDK_OFFSET(0xCA367D0)
#define MIHOYO_HYG_LUABRIDGE_CSSCENEACTIVITYUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xCA36990)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsSceneActivityUtil_TypeDefinitionIndex = 15284;

	class CsSceneActivityUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSCENEACTIVITYUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean TryInitiativeCheerExit()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSCENEACTIVITYUTIL_TRYINITIATIVECHEEREXIT_OFFSET))();
		}

		static ::System::Boolean TryEnterCheer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSCENEACTIVITYUTIL_TRYENTERCHEER_OFFSET))();
		}

		static ::System::Boolean TryChangeCheerStickColor(::System::UInt32 EAED615C2F9B180C)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSCENEACTIVITYUTIL_TRYCHANGECHEERSTICKCOLOR_OFFSET))(EAED615C2F9B180C);
		}

		static ::System::UInt32 GetCurrentCheerStickColor()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSSCENEACTIVITYUTIL_GETCURRENTCHEERSTICKCOLOR_OFFSET))();
		}
	};
}
