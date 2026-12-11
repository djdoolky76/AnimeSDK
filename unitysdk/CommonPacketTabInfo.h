#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketTabInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class VirtualStackBase; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define COMMONPACKETTABINFO_CONTAINSNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0xC3A87C0)
#define COMMONPACKETTABINFO_GETGUIDS_OFFSET UNITYSDK_OFFSET(0xC3A8A00)
#define COMMONPACKETTABINFO_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xC3A93F0)
#define COMMONPACKETTABINFO_GETITEMSTACKBYGUID_OFFSET UNITYSDK_OFFSET(0xC3A8890)
#define COMMONPACKETTABINFO_GETNAME_OFFSET UNITYSDK_OFFSET(0xC3A8720)
#define COMMONPACKETTABINFO_GET_ISCONTAINSNEWTAGCFGIDCACHEABLE_OFFSET UNITYSDK_OFFSET(0xC3A8880)
#define COMMONPACKETTABINFO_GET_ISNEWTAGREDPOINTBYCFGIDS_OFFSET UNITYSDK_OFFSET(0xC3A8710)
#define COMMONPACKETTABINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3A9580)
#define COMMONPACKETTABINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A9490)
#define COMMONPACKETTABINFO___IFIXBASEPROXY_CONTAINSNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0xC3A89F0)
#define COMMONPACKETTABINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3A89E0)

inline static constexpr unsigned int CommonPacketTabInfo_TypeDefinitionIndex = 12615;

class CommonPacketTabInfo : public ::PacketTabInfoBase
{
public:
	::System::String* iconPath; // 0x40
	::miHoYo::HYG::Localization::TextMapContent* name; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONPACKETTABINFO__CTOR_OFFSET))(this);
	}

	::System::Boolean get_IsNewTagRedPointByCfgIds()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONPACKETTABINFO_GET_ISNEWTAGREDPOINTBYCFGIDS_OFFSET))(this);
	}

	::System::String* GetName()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONPACKETTABINFO_GETNAME_OFFSET))(this);
	}

	::System::Boolean ContainsNewTagCfgId(::System::UInt32 A798D77589A1327C, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + COMMONPACKETTABINFO_CONTAINSNEWTAGCFGID_OFFSET))(this, A798D77589A1327C, A9BFE47428CE8A03);
	}

	::System::Boolean get_IsContainsNewTagCfgIdCacheable()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONPACKETTABINFO_GET_ISCONTAINSNEWTAGCFGIDCACHEABLE_OFFSET))(this);
	}

	::miHoYo::HYG::VirtualStackBase* GetItemStackByGuid(::System::UInt64 FACD45542242DFC4)
	{
		return ((::miHoYo::HYG::VirtualStackBase*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + COMMONPACKETTABINFO_GETITEMSTACKBYGUID_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + COMMONPACKETTABINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean __iFixBaseProxy_ContainsNewTagCfgId(::System::UInt32 BB578268137759BE, ::System::UInt32 E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + COMMONPACKETTABINFO___IFIXBASEPROXY_CONTAINSNEWTAGCFGID_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* GetGuids(::System::Int32 A49D34EC4D431153, ::System::UInt32 A9BFE47428CE8A03)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + COMMONPACKETTABINFO_GETGUIDS_OFFSET))(this, A49D34EC4D431153, A9BFE47428CE8A03);
	}

	::System::String* GetIconPath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONPACKETTABINFO_GETICONPATH_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + COMMONPACKETTABINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
