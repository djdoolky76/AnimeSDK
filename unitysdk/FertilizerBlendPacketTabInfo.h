#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CommonPacketTabInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FERTILIZERBLENDPACKETTABINFO_CONTAINSNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0xAE3E120)
#define FERTILIZERBLENDPACKETTABINFO_ENSUREFILTERINITIALIZED_OFFSET UNITYSDK_OFFSET(0xAE3E220)
#define FERTILIZERBLENDPACKETTABINFO_GETGUIDS_OFFSET UNITYSDK_OFFSET(0xAE3EAC0)
#define FERTILIZERBLENDPACKETTABINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE3E9E0)
#define FERTILIZERBLENDPACKETTABINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAE3E110)
#define FERTILIZERBLENDPACKETTABINFO___IFIXBASEPROXY_CONTAINSNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0xAE3EAB0)
#define FERTILIZERBLENDPACKETTABINFO___IFIXBASEPROXY_GETGUIDS_OFFSET UNITYSDK_OFFSET(0xAE3EAA0)
#define FERTILIZERBLENDPACKETTABINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE3E100)

inline static constexpr unsigned int FertilizerBlendPacketTabInfo_TypeDefinitionIndex = 5413;

class FertilizerBlendPacketTabInfo : public ::CommonPacketTabInfo
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* _allMatchTags; // 0x50
	::System::Boolean _filterInitialized; // 0x58
	::System::Byte _padding0[0x3];
	::System::UInt32 FertilizerNpkCfgId; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FERTILIZERBLENDPACKETTABINFO__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FERTILIZERBLENDPACKETTABINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean ContainsNewTagCfgId(::System::UInt32 A798D77589A1327C, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FERTILIZERBLENDPACKETTABINFO_CONTAINSNEWTAGCFGID_OFFSET))(this, A798D77589A1327C, A9BFE47428CE8A03);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FERTILIZERBLENDPACKETTABINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* __iFixBaseProxy_GetGuids(::System::Int32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + FERTILIZERBLENDPACKETTABINFO___IFIXBASEPROXY_GETGUIDS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean __iFixBaseProxy_ContainsNewTagCfgId(::System::UInt32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FERTILIZERBLENDPACKETTABINFO___IFIXBASEPROXY_CONTAINSNEWTAGCFGID_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* GetGuids(::System::Int32 A49D34EC4D431153, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + FERTILIZERBLENDPACKETTABINFO_GETGUIDS_OFFSET))(this, A49D34EC4D431153, A9BFE47428CE8A03);
	}

	::System::Void EnsureFilterInitialized()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FERTILIZERBLENDPACKETTABINFO_ENSUREFILTERINITIALIZED_OFFSET))(this);
	}
};
