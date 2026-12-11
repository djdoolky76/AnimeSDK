#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TagInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define TAGBYCONFIGVARINFO_GETSERVERTAGS_OFFSET UNITYSDK_OFFSET(0xB760BA0)
#define TAGBYCONFIGVARINFO_GETSUBTAGS_OFFSET UNITYSDK_OFFSET(0xB760890)
#define TAGBYCONFIGVARINFO_GETTAG_OFFSET UNITYSDK_OFFSET(0xB760B00)
#define TAGBYCONFIGVARINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB760750)
#define TAGBYCONFIGVARINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB760630)
#define TAGBYCONFIGVARINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB760AF0)

inline static constexpr unsigned int TagByConfigVarInfo_TypeDefinitionIndex = 8670;

class TagByConfigVarInfo : public ::TagInfoBase
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* tag; // 0x20
	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*>* subTags; // 0x28
	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*>* serverTags; // 0x30
	::System::Collections::Generic::List_1<::System::UInt32>* _subTagsCache; // 0x38
	::System::Collections::Generic::List_1<::System::UInt32>* _serverTagsCache; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGBYCONFIGVARINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TAGBYCONFIGVARINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* GetSubTags()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGBYCONFIGVARINFO_GETSUBTAGS_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TAGBYCONFIGVARINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt32 GetTag()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGBYCONFIGVARINFO_GETTAG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* GetServerTags()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGBYCONFIGVARINFO_GETSERVERTAGS_OFFSET))(this);
	}
};
