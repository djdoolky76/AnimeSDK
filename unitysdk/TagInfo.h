#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TagInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define TAGINFO_GETGRIDSIZE_OFFSET UNITYSDK_OFFSET(0x8A596B0)
#define TAGINFO_GETSERVERTAGS_OFFSET UNITYSDK_OFFSET(0x8A59760)
#define TAGINFO_GETSUBTAGS_OFFSET UNITYSDK_OFFSET(0x8A59810)
#define TAGINFO_GETTAG_OFFSET UNITYSDK_OFFSET(0x8A598B0)
#define TAGINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A59570)
#define TAGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8A594E0)
#define TAGINFO___IFIXBASEPROXY_GETGRIDSIZE_OFFSET UNITYSDK_OFFSET(0x8A59950)
#define TAGINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A59800)

inline static constexpr unsigned int TagInfo_TypeDefinitionIndex = 20284;

class TagInfo : public ::TagInfoBase
{
public:
	::System::UInt32 tag; // 0x20
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::UInt32>* subTags; // 0x28
	::System::Collections::Generic::List_1<::System::UInt32>* serverTags; // 0x30
	::System::Single gridWidth; // 0x38
	::System::Single gridHeight; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TAGINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::UnityEngine::Vector2 GetGridSize()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGINFO_GETGRIDSIZE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* GetServerTags()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGINFO_GETSERVERTAGS_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TAGINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* GetSubTags()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGINFO_GETSUBTAGS_OFFSET))(this);
	}

	::System::UInt32 GetTag()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGINFO_GETTAG_OFFSET))(this);
	}

	::UnityEngine::Vector2 __iFixBaseProxy_GetGridSize()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGINFO___IFIXBASEPROXY_GETGRIDSIZE_OFFSET))(this);
	}
};
