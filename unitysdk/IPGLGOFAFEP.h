#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define IPGLGOFAFEP_OCPDFKJODIJ_OFFSET UNITYSDK_OFFSET(0x163A1C50)
#define IPGLGOFAFEP__CTOR_OFFSET UNITYSDK_OFFSET(0x3BFDC0)

inline static constexpr unsigned int IPGLGOFAFEP_TypeDefinitionIndex = 72213;

struct alignas(4) IPGLGOFAFEP
{
	::System::Int32 MMDBLCPPEGK; // 0x10
	::System::Int32 IMHFDPFHBBO; // 0x14
	::System::Int32 ELNJAAHCIFJ; // 0x18

	::System::Void _ctor(::System::Int32 PANALEHKHFC, ::System::Int32 JADMENLOBKA, ::System::Int32 MOCDCNNAENO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IPGLGOFAFEP__CTOR_OFFSET))(this, PANALEHKHFC, JADMENLOBKA, MOCDCNNAENO);
	}

	/*
	static ::IPGLGOFAFEP OCPDFKJODIJ()
	{
		return ((::IPGLGOFAFEP(*)())((::PBYTE)hIl2Cpp + IPGLGOFAFEP_OCPDFKJODIJ_OFFSET))();
	}
	*/
};
