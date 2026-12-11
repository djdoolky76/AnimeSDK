#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_LUABRIDGE_CSNPCSHOPUTIL_GETPRODUCTCONFIGIDBYGUID_OFFSET UNITYSDK_OFFSET(0xA0602C0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCSHOPUTIL_GETPRODUCTNAMEBYGUID_OFFSET UNITYSDK_OFFSET(0xA060220)
#define MIHOYO_HYG_LUABRIDGE_CSNPCSHOPUTIL_GETPRODUCTPRICEBYGUID_OFFSET UNITYSDK_OFFSET(0xA060180)
#define MIHOYO_HYG_LUABRIDGE_CSNPCSHOPUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA060360)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsNpcShopUtil_TypeDefinitionIndex = 2440;

	class CsNpcShopUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCSHOPUTIL__CTOR_OFFSET))(this);
		}

		static ::System::UInt32 GetProductPriceByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCSHOPUTIL_GETPRODUCTPRICEBYGUID_OFFSET))(FACD45542242DFC4);
		}

		static ::System::String* GetProductNameByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::String*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCSHOPUTIL_GETPRODUCTNAMEBYGUID_OFFSET))(FACD45542242DFC4);
		}

		static ::System::UInt32 GetProductConfigIdByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCSHOPUTIL_GETPRODUCTCONFIGIDBYGUID_OFFSET))(FACD45542242DFC4);
		}
	};
}
