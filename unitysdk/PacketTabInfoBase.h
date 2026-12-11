#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class PacketFilterInfo;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define PACKETTABINFOBASE_CHECKITEMHASTAGBYFILTERINDEX_OFFSET UNITYSDK_OFFSET(0xAD90D10)
#define PACKETTABINFOBASE_CLEARCONTAINSNEWTAGCFGIDCACHE_OFFSET UNITYSDK_OFFSET(0xAD910F0)
#define PACKETTABINFOBASE_CONTAINSNEWTAGCFGIDCACHED_OFFSET UNITYSDK_OFFSET(0xAD911F0)
#define PACKETTABINFOBASE_CONTAINSNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0xAD91790)
#define PACKETTABINFOBASE_GETFILTERTAGSBYINDEX_OFFSET UNITYSDK_OFFSET(0xAD913E0)
#define PACKETTABINFOBASE_GETSEARCHMATCHCOUNT_OFFSET UNITYSDK_OFFSET(0xAD91550)
#define PACKETTABINFOBASE_GET_EDITORNAME_OFFSET UNITYSDK_OFFSET(0xAD90690)
#define PACKETTABINFOBASE_GET_ISCONTAINSNEWTAGCFGIDCACHEABLE_OFFSET UNITYSDK_OFFSET(0xAD910B0)
#define PACKETTABINFOBASE_GET_ISNEWTAGREDPOINTBYCFGIDS_OFFSET UNITYSDK_OFFSET(0xAD910C0)
#define PACKETTABINFOBASE_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xAD910D0)
#define PACKETTABINFOBASE_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xAD90900)
#define PACKETTABINFOBASE_HASNEWTAGREDPOINT_OFFSET UNITYSDK_OFFSET(0xAD90E30)
#define PACKETTABINFOBASE_HASTAG_OFFSET UNITYSDK_OFFSET(0xAD906E0)
#define PACKETTABINFOBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD90ED0)
#define PACKETTABINFOBASE_SETSEARCHCANDIDATECFGIDS_OFFSET UNITYSDK_OFFSET(0xAD90C60)
#define PACKETTABINFOBASE__CCTOR_OFFSET UNITYSDK_OFFSET(0xAD90C10)
#define PACKETTABINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD91020)

inline static constexpr unsigned int PacketTabInfoBase_TypeDefinitionIndex = 5127;

class PacketTabInfoBase : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_EmptyFilterTags()
	{
		return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PacketTabInfoBase_TypeDefinitionIndex)->GetStaticField(0xB368, 2);
	}
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* _containsNewTagCfgIdCache; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* _tags; // 0x18
	::System::Collections::Generic::List_1<::PacketFilterInfo*>* FilterDatas; // 0x20
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* showCondition; // 0x28
	::System::UInt32 tutorialUIKey; // 0x30
	::System::Boolean isLock; // 0x34
	::System::Boolean isHideFilterUI; // 0x35
	::System::Boolean isHideInUI; // 0x36
	::System::Byte _padding0[0x1];
	::System::UInt32 packetTabId; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PACKETTABINFOBASE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE__CTOR_OFFSET))(this);
	}

	::System::String* get_EditorName()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_GET_EDITORNAME_OFFSET))(this);
	}

	::System::Boolean HasTag(::System::UInt32 ABF5415F54158C67)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_HASTAG_OFFSET))(this, ABF5415F54158C67);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* get_Tags()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_GET_TAGS_OFFSET))(this);
	}

	::System::Void SetSearchCandidateCfgIds(::System::Collections::Generic::HashSet_1<::System::UInt32>* F3CD3E158862EEED, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_SETSEARCHCANDIDATECFGIDS_OFFSET))(this, F3CD3E158862EEED, A9BFE47428CE8A03);
	}

	::System::Boolean CheckItemHasTagByFilterIndex(::System::UInt32 F6551991E808B202, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_CHECKITEMHASTAGBYFILTERINDEX_OFFSET))(this, F6551991E808B202, A49D34EC4D431153);
	}

	::System::Boolean HasNewTagRedPoint(::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_HASNEWTAGREDPOINT_OFFSET))(this, A9BFE47428CE8A03);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Boolean get_IsContainsNewTagCfgIdCacheable()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_GET_ISCONTAINSNEWTAGCFGIDCACHEABLE_OFFSET))(this);
	}

	::System::Boolean get_IsNewTagRedPointByCfgIds()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_GET_ISNEWTAGREDPOINTBYCFGIDS_OFFSET))(this);
	}

	::System::Boolean get_IsShow()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_GET_ISSHOW_OFFSET))(this);
	}

	::System::Void ClearContainsNewTagCfgIdCache()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_CLEARCONTAINSNEWTAGCFGIDCACHE_OFFSET))(this);
	}

	::System::Boolean ContainsNewTagCfgIdCached(::System::UInt32 A798D77589A1327C, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_CONTAINSNEWTAGCFGIDCACHED_OFFSET))(this, A798D77589A1327C, A9BFE47428CE8A03);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* GetFilterTagsByIndex(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_GETFILTERTAGSBYINDEX_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Int32 GetSearchMatchCount(::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_GETSEARCHMATCHCOUNT_OFFSET))(this, A9BFE47428CE8A03);
	}

	::System::Boolean ContainsNewTagCfgId(::System::UInt32 A798D77589A1327C, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + PACKETTABINFOBASE_CONTAINSNEWTAGCFGID_OFFSET))(this, A798D77589A1327C, A9BFE47428CE8A03);
	}
};
