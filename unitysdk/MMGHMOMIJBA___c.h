#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class LJJOGGAINIE;

#define MMGHMOMIJBA___C_GLLMPLBCILA_OFFSET UNITYSDK_OFFSET(0x144E28B0)
#define MMGHMOMIJBA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x144E2860)
#define MMGHMOMIJBA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x144E28A0)

inline static constexpr unsigned int MMGHMOMIJBA___c_TypeDefinitionIndex = 94487;

class MMGHMOMIJBA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MMGHMOMIJBA___c_TypeDefinitionIndex)->GetStaticField(0x4B8E0);
	}
	static ::LJJOGGAINIE** StaticGet___9__12_15()
	{
		return (::LJJOGGAINIE**)Il2CppClass::FromTypeDefinitionIndex(MMGHMOMIJBA___c_TypeDefinitionIndex)->GetStaticField(0x4B8E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMGHMOMIJBA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGHMOMIJBA___C__CTOR_OFFSET))(this);
	}

	::System::Void GLLMPLBCILA(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MMGHMOMIJBA___C_GLLMPLBCILA_OFFSET))(this, MGGDCJKMBEP);
	}
};
