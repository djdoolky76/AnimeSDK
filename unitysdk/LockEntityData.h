#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class EditorGuid;

#define LOCKENTITYDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98BA8F0)
#define LOCKENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x98BA850)
#define LOCKENTITYDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98BA9F0)

inline static constexpr unsigned int LockEntityData_TypeDefinitionIndex = 22037;

class LockEntityData : public ::LockDataBase
{
public:
	::EditorGuid* editorGuid; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKENTITYDATA__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKENTITYDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + LOCKENTITYDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
