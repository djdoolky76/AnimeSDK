#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketTabInfoBase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class VirtualStackBase; }

#define NPCCLOTHPACKETTABINFO_GETGUIDS_OFFSET UNITYSDK_OFFSET(0xC78E110)
#define NPCCLOTHPACKETTABINFO_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xC78E950)
#define NPCCLOTHPACKETTABINFO_GETITEMSTACKBYGUID_OFFSET UNITYSDK_OFFSET(0xC78E7C0)
#define NPCCLOTHPACKETTABINFO_GETNAME_OFFSET UNITYSDK_OFFSET(0xC78E5B0)
#define NPCCLOTHPACKETTABINFO_GETSEARCHMATCHCOUNT_OFFSET UNITYSDK_OFFSET(0xC78DE60)
#define NPCCLOTHPACKETTABINFO_HASNEWTAGREDPOINT_OFFSET UNITYSDK_OFFSET(0xC78DBB0)
#define NPCCLOTHPACKETTABINFO_SETNPCID_OFFSET UNITYSDK_OFFSET(0xC78DB10)
#define NPCCLOTHPACKETTABINFO_SETSEARCHCANDIDATECFGIDS_OFFSET UNITYSDK_OFFSET(0xC78EAC0)
#define NPCCLOTHPACKETTABINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC78E6F0)
#define NPCCLOTHPACKETTABINFO___IFIXBASEPROXY_GETSEARCHMATCHCOUNT_OFFSET UNITYSDK_OFFSET(0xC78E940)
#define NPCCLOTHPACKETTABINFO___IFIXBASEPROXY_HASNEWTAGREDPOINT_OFFSET UNITYSDK_OFFSET(0xC78DE50)
#define NPCCLOTHPACKETTABINFO___IFIXBASEPROXY_SETSEARCHCANDIDATECFGIDS_OFFSET UNITYSDK_OFFSET(0xC78EAB0)

inline static constexpr unsigned int NpcClothPacketTabInfo_TypeDefinitionIndex = 14181;

class NpcClothPacketTabInfo : public ::PacketTabInfoBase
{
public:
	::System::UInt32 _npcId; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCLOTHPACKETTABINFO__CTOR_OFFSET))(this);
	}

	::System::Void SetNpcId(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCLOTHPACKETTABINFO_SETNPCID_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::System::Boolean HasNewTagRedPoint(::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCLOTHPACKETTABINFO_HASNEWTAGREDPOINT_OFFSET))(this, A9BFE47428CE8A03);
	}

	::System::Boolean __iFixBaseProxy_HasNewTagRedPoint(::System::UInt32 BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCLOTHPACKETTABINFO___IFIXBASEPROXY_HASNEWTAGREDPOINT_OFFSET))(this, BB578268137759BE);
	}

	::System::Int32 GetSearchMatchCount(::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCLOTHPACKETTABINFO_GETSEARCHMATCHCOUNT_OFFSET))(this, A9BFE47428CE8A03);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* GetGuids(::System::Int32 A49D34EC4D431153, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCLOTHPACKETTABINFO_GETGUIDS_OFFSET))(this, A49D34EC4D431153, A9BFE47428CE8A03);
	}

	::System::String* GetName()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCLOTHPACKETTABINFO_GETNAME_OFFSET))(this);
	}

	::miHoYo::HYG::VirtualStackBase* GetItemStackByGuid(::System::UInt64 FACD45542242DFC4)
	{
		return ((::miHoYo::HYG::VirtualStackBase*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + NPCCLOTHPACKETTABINFO_GETITEMSTACKBYGUID_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Int32 __iFixBaseProxy_GetSearchMatchCount(::System::UInt32 BB578268137759BE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCLOTHPACKETTABINFO___IFIXBASEPROXY_GETSEARCHMATCHCOUNT_OFFSET))(this, BB578268137759BE);
	}

	::System::String* GetIconPath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCLOTHPACKETTABINFO_GETICONPATH_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_SetSearchCandidateCfgIds(::System::Collections::Generic::HashSet_1<::System::UInt32>* BB578268137759BE, ::System::UInt32 E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCLOTHPACKETTABINFO___IFIXBASEPROXY_SETSEARCHCANDIDATECFGIDS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void SetSearchCandidateCfgIds(::System::Collections::Generic::HashSet_1<::System::UInt32>* F3CD3E158862EEED, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCLOTHPACKETTABINFO_SETSEARCHCANDIDATECFGIDS_OFFSET))(this, F3CD3E158862EEED, A9BFE47428CE8A03);
	}
};
