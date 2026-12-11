#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSINSTRUMENTUTIL_FREEPLAYPERFORMEND_OFFSET UNITYSDK_OFFSET(0xAE6D2F0)
#define MIHOYO_HYG_LUABRIDGE_CSINSTRUMENTUTIL_FREEPLAYPERFORM_OFFSET UNITYSDK_OFFSET(0xAE6D3A0)
#define MIHOYO_HYG_LUABRIDGE_CSINSTRUMENTUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xAE6D390)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsInstrumentUtil_TypeDefinitionIndex = 5517;

	class CsInstrumentUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSINSTRUMENTUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void FreeplayPerformEnd(::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSINSTRUMENTUTIL_FREEPLAYPERFORMEND_OFFSET))(FFD02C3754DD2B09);
		}

		static ::System::Void FreeplayPerform(::System::UInt64 FFD02C3754DD2B09, ::System::Boolean B7E5E2D7EF9CEED2)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSINSTRUMENTUTIL_FREEPLAYPERFORM_OFFSET))(FFD02C3754DD2B09, B7E5E2D7EF9CEED2);
		}
	};
}
