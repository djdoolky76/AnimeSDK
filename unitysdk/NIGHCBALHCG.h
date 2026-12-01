#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define NIGHCBALHCG_FJMAOAOEPEI_OFFSET UNITYSDK_OFFSET(0x71C580)

inline static constexpr unsigned int NIGHCBALHCG_TypeDefinitionIndex = 92602;

struct alignas(4) NIGHCBALHCG
{
	static ::NIGHCBALHCG* StaticGet_MDAMCAGPFAM()
	{
		return (::NIGHCBALHCG*)Il2CppClass::FromTypeDefinitionIndex(NIGHCBALHCG_TypeDefinitionIndex)->GetStaticField(0x16640);
	}
	::System::UInt32 LGNGBJDOBLE; // 0x10
	::System::UInt32 BPOOOIKLNFO; // 0x14
	::System::UInt32 IIEJCHDPFFI; // 0x18

	::System::Boolean FJMAOAOEPEI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGHCBALHCG_FJMAOAOEPEI_OFFSET))(this);
	}
};
