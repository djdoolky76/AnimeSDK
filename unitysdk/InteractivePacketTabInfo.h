#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CommonPacketTabInfo.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define INTERACTIVEPACKETTABINFO_CONTAINSNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0xAF25930)
#define INTERACTIVEPACKETTABINFO_GETGUIDS_OFFSET UNITYSDK_OFFSET(0xAF25AF0)
#define INTERACTIVEPACKETTABINFO_GET_ISCONTAINSNEWTAGCFGIDCACHEABLE_OFFSET UNITYSDK_OFFSET(0xAF25920)
#define INTERACTIVEPACKETTABINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAF25AE0)
#define INTERACTIVEPACKETTABINFO___IFIXBASEPROXY_CONTAINSNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0xAF26580)
#define INTERACTIVEPACKETTABINFO___IFIXBASEPROXY_GETGUIDS_OFFSET UNITYSDK_OFFSET(0xAF26570)

inline static constexpr unsigned int InteractivePacketTabInfo_TypeDefinitionIndex = 736;

class InteractivePacketTabInfo : public ::CommonPacketTabInfo
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERACTIVEPACKETTABINFO__CTOR_OFFSET))(this);
	}

	::System::Boolean get_IsContainsNewTagCfgIdCacheable()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERACTIVEPACKETTABINFO_GET_ISCONTAINSNEWTAGCFGIDCACHEABLE_OFFSET))(this);
	}

	::System::Boolean ContainsNewTagCfgId(::System::UInt32 A798D77589A1327C, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + INTERACTIVEPACKETTABINFO_CONTAINSNEWTAGCFGID_OFFSET))(this, A798D77589A1327C, A9BFE47428CE8A03);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* GetGuids(::System::Int32 A49D34EC4D431153, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + INTERACTIVEPACKETTABINFO_GETGUIDS_OFFSET))(this, A49D34EC4D431153, A9BFE47428CE8A03);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* __iFixBaseProxy_GetGuids(::System::Int32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + INTERACTIVEPACKETTABINFO___IFIXBASEPROXY_GETGUIDS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean __iFixBaseProxy_ContainsNewTagCfgId(::System::UInt32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + INTERACTIVEPACKETTABINFO___IFIXBASEPROXY_CONTAINSNEWTAGCFGID_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}
};
