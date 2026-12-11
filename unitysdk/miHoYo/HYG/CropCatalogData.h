#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CROPCATALOGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC4880)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CropCatalogData_TypeDefinitionIndex = 5757;

	class CropCatalogData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* CropConfigIds; // 0x10
		::System::Int32 PriceMin; // 0x18
		::System::Int32 SelfSellLimit; // 0x1C
		::System::Int32 PriceMax; // 0x20
		::System::Int32 DisplayConfigId; // 0x24
		::System::Int32 Tag; // 0x28
		::System::Int32 FriendSellLimit; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CROPCATALOGDATA__CTOR_OFFSET))(this);
		}
	};
}
