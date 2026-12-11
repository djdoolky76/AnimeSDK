#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CommonPacketTabInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FURNITUREDYEINGPACKETTABINFO_CONTAINSNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0x988D760)
#define FURNITUREDYEINGPACKETTABINFO_GETFURNITUREDYEINGFILTERTAGS_OFFSET UNITYSDK_OFFSET(0x988D960)
#define FURNITUREDYEINGPACKETTABINFO_GETGUIDS_OFFSET UNITYSDK_OFFSET(0x988E1E0)
#define FURNITUREDYEINGPACKETTABINFO_GETICONPATH_OFFSET UNITYSDK_OFFSET(0x988EC70)
#define FURNITUREDYEINGPACKETTABINFO_GETNAME_OFFSET UNITYSDK_OFFSET(0x988EF20)
#define FURNITUREDYEINGPACKETTABINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x988E1D0)
#define FURNITUREDYEINGPACKETTABINFO___IFIXBASEPROXY_CONTAINSNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0x988EC60)
#define FURNITUREDYEINGPACKETTABINFO___IFIXBASEPROXY_GETGUIDS_OFFSET UNITYSDK_OFFSET(0x988EC50)
#define FURNITUREDYEINGPACKETTABINFO___IFIXBASEPROXY_GETICONPATH_OFFSET UNITYSDK_OFFSET(0x988EC30)
#define FURNITUREDYEINGPACKETTABINFO___IFIXBASEPROXY_GETNAME_OFFSET UNITYSDK_OFFSET(0x988EC40)

inline static constexpr unsigned int FurnitureDyeingPacketTabInfo_TypeDefinitionIndex = 21944;

class FurnitureDyeingPacketTabInfo : public ::CommonPacketTabInfo
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* _filterTagsCache; // 0x50
	::System::Boolean _isFilterTagsCached; // 0x58
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::GameplayTags::GameplayTag _firstTag; // 0x5C
	::System::UInt32 _filterTagsCacheSource; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITUREDYEINGPACKETTABINFO__CTOR_OFFSET))(this);
	}

	::System::Boolean ContainsNewTagCfgId(::System::UInt32 A798D77589A1327C, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FURNITUREDYEINGPACKETTABINFO_CONTAINSNEWTAGCFGID_OFFSET))(this, A798D77589A1327C, A9BFE47428CE8A03);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* GetFurnitureDyeingFilterTags()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITUREDYEINGPACKETTABINFO_GETFURNITUREDYEINGFILTERTAGS_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* GetGuids(::System::Int32 A49D34EC4D431153, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + FURNITUREDYEINGPACKETTABINFO_GETGUIDS_OFFSET))(this, A49D34EC4D431153, A9BFE47428CE8A03);
	}

	::System::String* __iFixBaseProxy_GetIconPath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITUREDYEINGPACKETTABINFO___IFIXBASEPROXY_GETICONPATH_OFFSET))(this);
	}

	::System::String* __iFixBaseProxy_GetName()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITUREDYEINGPACKETTABINFO___IFIXBASEPROXY_GETNAME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* __iFixBaseProxy_GetGuids(::System::Int32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + FURNITUREDYEINGPACKETTABINFO___IFIXBASEPROXY_GETGUIDS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean __iFixBaseProxy_ContainsNewTagCfgId(::System::UInt32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FURNITUREDYEINGPACKETTABINFO___IFIXBASEPROXY_CONTAINSNEWTAGCFGID_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::String* GetIconPath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITUREDYEINGPACKETTABINFO_GETICONPATH_OFFSET))(this);
	}

	::System::String* GetName()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITUREDYEINGPACKETTABINFO_GETNAME_OFFSET))(this);
	}
};
