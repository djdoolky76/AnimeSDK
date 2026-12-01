#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MCGDEOKJFLC;

#define BNPJMBIFBGC___C_DMFALMGKOAO_OFFSET UNITYSDK_OFFSET(0x1747E390)
#define BNPJMBIFBGC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1747E340)
#define BNPJMBIFBGC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1747E380)

inline static constexpr unsigned int BNPJMBIFBGC___c_TypeDefinitionIndex = 54602;

class BNPJMBIFBGC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BNPJMBIFBGC___c_TypeDefinitionIndex)->GetStaticField(0x32830);
	}
	static ::System::Object** StaticGet___9__149_0()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BNPJMBIFBGC___c_TypeDefinitionIndex)->GetStaticField(0x32838);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNPJMBIFBGC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPJMBIFBGC___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DMFALMGKOAO(::MCGDEOKJFLC* AONNLBOJDED)
	{
		return ((::System::Int32(*)(::PVOID, ::MCGDEOKJFLC*))((::PBYTE)hIl2Cpp + BNPJMBIFBGC___C_DMFALMGKOAO_OFFSET))(this, AONNLBOJDED);
	}
};
