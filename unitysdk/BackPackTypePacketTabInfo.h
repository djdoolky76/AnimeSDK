#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CommonPacketTabInfo.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BACKPACKTYPEPACKETTABINFO_CONTAINSNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0xCF562C0)
#define BACKPACKTYPEPACKETTABINFO_GETFILTERTAGSBYINDEX_OFFSET UNITYSDK_OFFSET(0xCF55F50)
#define BACKPACKTYPEPACKETTABINFO_GETGUIDS_OFFSET UNITYSDK_OFFSET(0xCF560E0)
#define BACKPACKTYPEPACKETTABINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF564A0)
#define BACKPACKTYPEPACKETTABINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCF560C0)
#define BACKPACKTYPEPACKETTABINFO___IFIXBASEPROXY_CONTAINSNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0xCF565A0)
#define BACKPACKTYPEPACKETTABINFO___IFIXBASEPROXY_GETFILTERTAGSBYINDEX_OFFSET UNITYSDK_OFFSET(0xCF560B0)
#define BACKPACKTYPEPACKETTABINFO___IFIXBASEPROXY_GETGUIDS_OFFSET UNITYSDK_OFFSET(0xCF560D0)
#define BACKPACKTYPEPACKETTABINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF560A0)

inline static constexpr unsigned int BackPackTypePacketTabInfo_TypeDefinitionIndex = 16880;

class BackPackTypePacketTabInfo : public ::CommonPacketTabInfo
{
public:
	::Proto::BackPackType backPackType; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BACKPACKTYPEPACKETTABINFO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* GetFilterTagsByIndex(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BACKPACKTYPEPACKETTABINFO_GETFILTERTAGSBYINDEX_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BACKPACKTYPEPACKETTABINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* __iFixBaseProxy_GetFilterTagsByIndex(::System::Int32 BB578268137759BE)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BACKPACKTYPEPACKETTABINFO___IFIXBASEPROXY_GETFILTERTAGSBYINDEX_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* __iFixBaseProxy_GetGuids(::System::Int32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + BACKPACKTYPEPACKETTABINFO___IFIXBASEPROXY_GETGUIDS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* GetGuids(::System::Int32 A49D34EC4D431153, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + BACKPACKTYPEPACKETTABINFO_GETGUIDS_OFFSET))(this, A49D34EC4D431153, A9BFE47428CE8A03);
	}

	::System::Boolean ContainsNewTagCfgId(::System::UInt32 A798D77589A1327C, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BACKPACKTYPEPACKETTABINFO_CONTAINSNEWTAGCFGID_OFFSET))(this, A798D77589A1327C, A9BFE47428CE8A03);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BACKPACKTYPEPACKETTABINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Boolean __iFixBaseProxy_ContainsNewTagCfgId(::System::UInt32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BACKPACKTYPEPACKETTABINFO___IFIXBASEPROXY_CONTAINSNEWTAGCFGID_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}
};
