#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CommonPacketTabInfo.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define GELIANMARKETPACKETTABINFO_CONTAINSNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0xAFC6900)
#define GELIANMARKETPACKETTABINFO_GETGUIDS_OFFSET UNITYSDK_OFFSET(0xAFC6A80)
#define GELIANMARKETPACKETTABINFO_GET_ISCONTAINSNEWTAGCFGIDCACHEABLE_OFFSET UNITYSDK_OFFSET(0xAFC68E0)
#define GELIANMARKETPACKETTABINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC7430)
#define GELIANMARKETPACKETTABINFO___IFIXBASEPROXY_CONTAINSNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0xAFC68F0)
#define GELIANMARKETPACKETTABINFO___IFIXBASEPROXY_GETGUIDS_OFFSET UNITYSDK_OFFSET(0xAFC68D0)

inline static constexpr unsigned int GeLianMarketPacketTabInfo_TypeDefinitionIndex = 5768;

class GeLianMarketPacketTabInfo : public ::CommonPacketTabInfo
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GELIANMARKETPACKETTABINFO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* __iFixBaseProxy_GetGuids(::System::Int32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + GELIANMARKETPACKETTABINFO___IFIXBASEPROXY_GETGUIDS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean get_IsContainsNewTagCfgIdCacheable()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GELIANMARKETPACKETTABINFO_GET_ISCONTAINSNEWTAGCFGIDCACHEABLE_OFFSET))(this);
	}

	::System::Boolean __iFixBaseProxy_ContainsNewTagCfgId(::System::UInt32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GELIANMARKETPACKETTABINFO___IFIXBASEPROXY_CONTAINSNEWTAGCFGID_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean ContainsNewTagCfgId(::System::UInt32 A798D77589A1327C, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GELIANMARKETPACKETTABINFO_CONTAINSNEWTAGCFGID_OFFSET))(this, A798D77589A1327C, A9BFE47428CE8A03);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* GetGuids(::System::Int32 A49D34EC4D431153, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + GELIANMARKETPACKETTABINFO_GETGUIDS_OFFSET))(this, A49D34EC4D431153, A9BFE47428CE8A03);
	}
};
