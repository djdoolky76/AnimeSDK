#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESWAREHOUSEUTIL_FILTERNPCRECENTGIFTCFGIDS_OFFSET UNITYSDK_OFFSET(0xCE88DD0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESWAREHOUSEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xCE88DC0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGameplayUtilitiesWarehouseUtil_TypeDefinitionIndex = 16565;

	class CsGameplayUtilitiesWarehouseUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESWAREHOUSEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* FilterNpcRecentGiftCfgIds(::System::UInt32 B5E838D11F7E6DA5, ::System::Int32 BBD6ECE5336F7BFC, ::System::Int32 FA3CE7A4AA05D6BD)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESWAREHOUSEUTIL_FILTERNPCRECENTGIFTCFGIDS_OFFSET))(B5E838D11F7E6DA5, BBD6ECE5336F7BFC, FA3CE7A4AA05D6BD);
		}
	};
}
