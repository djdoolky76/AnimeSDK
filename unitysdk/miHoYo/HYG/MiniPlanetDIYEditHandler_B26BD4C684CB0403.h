#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class MiniPlanetDIYEditHandler_BF59F82BCFFF04D6; }

#define MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_B26BD4C684CB0403_E4F10785396B14B7_OFFSET UNITYSDK_OFFSET(0xA261650)
#define MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_B26BD4C684CB0403__CTOR_OFFSET UNITYSDK_OFFSET(0xA25EDC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYEditHandler_B26BD4C684CB0403_TypeDefinitionIndex = 24306;

	class MiniPlanetDIYEditHandler_B26BD4C684CB0403 : public ::System::Object
	{
	public:
		::miHoYo::HYG::MiniPlanetDIYEditHandler_BF59F82BCFFF04D6* E9A0623BF57EBCD1; // 0x10
		::System::Int32 A49D34EC4D431153; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_B26BD4C684CB0403__CTOR_OFFSET))(this);
		}

		::System::Void E4F10785396B14B7(::System::Boolean BA10B0CCDAB5B7E3, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_B26BD4C684CB0403_E4F10785396B14B7_OFFSET))(this, BA10B0CCDAB5B7E3, E072C1C6AEFA83C0);
		}
	};
}
