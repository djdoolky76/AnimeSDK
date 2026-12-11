#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSNPCUTIL_HASHANGOUTACTIVEGAMEPLAY_OFFSET UNITYSDK_OFFSET(0x9EEB720)
#define MIHOYO_HYG_LUABRIDGE_CSNPCUTIL_ISNPCINMAINLEVELBYCONNECTIVITY_OFFSET UNITYSDK_OFFSET(0x9EEB670)
#define MIHOYO_HYG_LUABRIDGE_CSNPCUTIL_SHOWNPCFAVOURLEVELUPPARTICLE_OFFSET UNITYSDK_OFFSET(0x9EEB5A0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x9EEB660)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsNpcUtil_TypeDefinitionIndex = 23332;

	class CsNpcUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void ShowNpcFavourLevelUpParticle(::System::UInt64 FACD45542242DFC4, ::System::Int32 B87F71C1D8C0A03E)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCUTIL_SHOWNPCFAVOURLEVELUPPARTICLE_OFFSET))(FACD45542242DFC4, B87F71C1D8C0A03E);
		}

		static ::System::Boolean IsNpcInMainLevelByConnectivity(::System::UInt64 BCFA5FF307C9B842)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCUTIL_ISNPCINMAINLEVELBYCONNECTIVITY_OFFSET))(BCFA5FF307C9B842);
		}

		static ::System::Boolean HasHangoutActiveGameplay()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCUTIL_HASHANGOUTACTIVEGAMEPLAY_OFFSET))();
		}
	};
}
