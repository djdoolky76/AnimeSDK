#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class StoreTabFilterInfoBase;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define STORETABINFOBASE_CHECKCONFIGVAR_OFFSET UNITYSDK_OFFSET(0xC19F720)
#define STORETABINFOBASE_COLLECTSHOPITEMIDS_OFFSET UNITYSDK_OFFSET(0xC19F390)
#define STORETABINFOBASE_GET_EDITORNAME_OFFSET UNITYSDK_OFFSET(0xC19F7D0)
#define STORETABINFOBASE_HASSHOPITEMS_OFFSET UNITYSDK_OFFSET(0xC19F820)
#define STORETABINFOBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC19F260)
#define STORETABINFOBASE_ISSHOW_OFFSET UNITYSDK_OFFSET(0xC19F5A0)
#define STORETABINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC19F8E0)

inline static constexpr unsigned int StoreTabInfoBase_TypeDefinitionIndex = 11833;

class StoreTabInfoBase : public ::System::Object
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* showCondition; // 0x10
	::System::Collections::Generic::List_1<::StoreTabFilterInfoBase*>* FilterDatas; // 0x18
	::System::UInt32 tutorialUIKey; // 0x20
	::System::UInt32 storeTabId; // 0x24
	::System::Boolean isShowLimitUI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + STORETABINFOBASE__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + STORETABINFOBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void CollectShopItemIds(::System::Collections::Generic::List_1<::System::UInt32>* F846B53F2831829D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + STORETABINFOBASE_COLLECTSHOPITEMIDS_OFFSET))(this, F846B53F2831829D);
	}

	::System::Boolean IsShow()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + STORETABINFOBASE_ISSHOW_OFFSET))(this);
	}

	::System::String* get_EditorName()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + STORETABINFOBASE_GET_EDITORNAME_OFFSET))(this);
	}

	::System::Boolean HasShopItems()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + STORETABINFOBASE_HASSHOPITEMS_OFFSET))(this);
	}

	::System::Boolean CheckConfigVar()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + STORETABINFOBASE_CHECKCONFIGVAR_OFFSET))(this);
	}
};
