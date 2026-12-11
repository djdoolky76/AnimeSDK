#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSKITEUTIL_ENDFLY_OFFSET UNITYSDK_OFFSET(0xA5622A0)
#define MIHOYO_HYG_LUABRIDGE_CSKITEUTIL_FLYFAILED_OFFSET UNITYSDK_OFFSET(0xA5624A0)
#define MIHOYO_HYG_LUABRIDGE_CSKITEUTIL_FLYKITE_OFFSET UNITYSDK_OFFSET(0xA562400)
#define MIHOYO_HYG_LUABRIDGE_CSKITEUTIL_RAISEKITE_OFFSET UNITYSDK_OFFSET(0xA562340)
#define MIHOYO_HYG_LUABRIDGE_CSKITEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA562540)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsKiteUtil_TypeDefinitionIndex = 25285;

	class CsKiteUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSKITEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void EndFly(::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSKITEUTIL_ENDFLY_OFFSET))(FFD02C3754DD2B09);
		}

		static ::System::Void RaiseKite(::System::UInt64 FFD02C3754DD2B09, ::System::Single FD358CE667466C93)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSKITEUTIL_RAISEKITE_OFFSET))(FFD02C3754DD2B09, FD358CE667466C93);
		}

		static ::System::Void FlyKite(::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSKITEUTIL_FLYKITE_OFFSET))(FFD02C3754DD2B09);
		}

		static ::System::Void FlyFailed(::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSKITEUTIL_FLYFAILED_OFFSET))(FFD02C3754DD2B09);
		}
	};
}
