#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EditorGuidInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define EDITORGUIDINFO_GETEDITORGUID_OFFSET UNITYSDK_OFFSET(0xD519940)
#define EDITORGUIDINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD5199F0)
#define EDITORGUIDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD5199E0)
#define EDITORGUIDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD519930)

inline static constexpr unsigned int EditorGuidInfo_TypeDefinitionIndex = 18980;

class EditorGuidInfo : public ::EditorGuidInfoBase
{
public:
	::System::UInt32 editorGuid; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDITORGUIDINFO__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EDITORGUIDINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt32 GetEditorGuid()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDITORGUIDINFO_GETEDITORGUID_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EDITORGUIDINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
