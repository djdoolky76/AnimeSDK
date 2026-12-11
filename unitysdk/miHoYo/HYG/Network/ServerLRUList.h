#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_NETWORK_SERVERLRULIST_ACCESS_OFFSET UNITYSDK_OFFSET(0xD12CE40)
#define MIHOYO_HYG_NETWORK_SERVERLRULIST_CLEAR_OFFSET UNITYSDK_OFFSET(0xD12D250)
#define MIHOYO_HYG_NETWORK_SERVERLRULIST_CONTAINS_OFFSET UNITYSDK_OFFSET(0xD12D390)
#define MIHOYO_HYG_NETWORK_SERVERLRULIST_GETFIRST_OFFSET UNITYSDK_OFFSET(0xD12D650)
#define MIHOYO_HYG_NETWORK_SERVERLRULIST_GETITEMS_OFFSET UNITYSDK_OFFSET(0xD12D7D0)
#define MIHOYO_HYG_NETWORK_SERVERLRULIST_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0xD12D870)
#define MIHOYO_HYG_NETWORK_SERVERLRULIST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD12D7B0)
#define MIHOYO_HYG_NETWORK_SERVERLRULIST_INITDATA_OFFSET UNITYSDK_OFFSET(0xD12D470)
#define MIHOYO_HYG_NETWORK_SERVERLRULIST_UPDATEINDICES_OFFSET UNITYSDK_OFFSET(0xD12D0C0)
#define MIHOYO_HYG_NETWORK_SERVERLRULIST__CTOR_OFFSET UNITYSDK_OFFSET(0xD12D740)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int ServerLRUList_TypeDefinitionIndex = 17374;

	class ServerLRUList : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* indexMap; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* list; // 0x18
		::System::Int32 capacity; // 0x20

		::System::Void _ctor(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SERVERLRULIST__CTOR_OFFSET))(this, FA172B34FBD2D791);
		}

		::System::Void Access(::System::String* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SERVERLRULIST_ACCESS_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SERVERLRULIST_CLEAR_OFFSET))(this);
		}

		::System::Boolean Contains(::System::String* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SERVERLRULIST_CONTAINS_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void InitData(::System::Collections::Generic::List_1<::System::String*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SERVERLRULIST_INITDATA_OFFSET))(this, E35136D3F9C59332);
		}

		::System::String* GetFirst()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SERVERLRULIST_GETFIRST_OFFSET))(this);
		}

		::System::Void UpdateIndices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SERVERLRULIST_UPDATEINDICES_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SERVERLRULIST_GET_COUNT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* GetItems()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SERVERLRULIST_GETITEMS_OFFSET))(this);
		}

		::System::Int32 get_Capacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SERVERLRULIST_GET_CAPACITY_OFFSET))(this);
		}
	};
}
