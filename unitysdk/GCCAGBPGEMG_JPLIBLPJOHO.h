#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJLPCCHMPDL.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GCCAGBPGEMG_JPLIBLPJOHO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x88A4C0)
#define GCCAGBPGEMG_JPLIBLPJOHO_EQUALS_OFFSET UNITYSDK_OFFSET(0x88A3E0)
#define GCCAGBPGEMG_JPLIBLPJOHO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x88A4D0)

inline static constexpr unsigned int GCCAGBPGEMG_JPLIBLPJOHO_TypeDefinitionIndex = 81372;

struct alignas(8) GCCAGBPGEMG_JPLIBLPJOHO
{
	::System::String* AHAFEJEFGGI; // 0x10
	::System::String* MBDIGPKGCAE; // 0x18
	::System::Collections::Generic::List_1<::KJLPCCHMPDL>* LLNPHDICAEE; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* IANKLIHECHK; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* AFPECJCNIHH; // 0x30

	/*
	::System::Boolean Equals(::GCCAGBPGEMG_JPLIBLPJOHO AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GCCAGBPGEMG_JPLIBLPJOHO))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_JPLIBLPJOHO_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_JPLIBLPJOHO_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_JPLIBLPJOHO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
