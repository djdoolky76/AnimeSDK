#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class EditorGuid;

#define LOCKAVATARDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF06590)
#define LOCKAVATARDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCF066A0)
#define LOCKAVATARDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF06580)

inline static constexpr unsigned int LockAvatarData_TypeDefinitionIndex = 16768;

class LockAvatarData : public ::LockDataBase
{
public:
	::EditorGuid* editorGuid; // 0x20
	::System::UInt32 configId; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKAVATARDATA__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKAVATARDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKAVATARDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
