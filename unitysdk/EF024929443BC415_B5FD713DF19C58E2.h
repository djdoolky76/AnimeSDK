#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EF024929443BC415_B5FD713DF19C58E2_A99BA2A7765A9FA2_OFFSET UNITYSDK_OFFSET(0x9C081D0)
#define EF024929443BC415_B5FD713DF19C58E2__CTOR_OFFSET UNITYSDK_OFFSET(0x9C080C0)

inline static constexpr unsigned int EF024929443BC415_B5FD713DF19C58E2_TypeDefinitionIndex = 22450;

class EF024929443BC415_B5FD713DF19C58E2 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* E470C8739692F1B8; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* EB8D99D3B989221E; // 0x18
	::System::Int32 EBA14933F9CF3F34; // 0x20
	::miHoYo::HYG::Tile::TVector2Int EB43923D60F530A4; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF024929443BC415_B5FD713DF19C58E2__CTOR_OFFSET))(this);
	}

	::System::Void A99BA2A7765A9FA2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF024929443BC415_B5FD713DF19C58E2_A99BA2A7765A9FA2_OFFSET))(this);
	}
};
