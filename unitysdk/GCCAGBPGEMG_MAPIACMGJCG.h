#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCCAGBPGEMG_MGGCOAEGJKC.h"
#include "unitysdk/System/ValueType.h"

class DFNDKEAMJPK;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GCCAGBPGEMG_MAPIACMGJCG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7ECC90)
#define GCCAGBPGEMG_MAPIACMGJCG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7ECC60)
#define GCCAGBPGEMG_MAPIACMGJCG_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7ECD80)

inline static constexpr unsigned int GCCAGBPGEMG_MAPIACMGJCG_TypeDefinitionIndex = 81361;

struct alignas(8) GCCAGBPGEMG_MAPIACMGJCG
{
	::System::Collections::Generic::List_1<::DFNDKEAMJPK*>* CHOHONAGJIC; // 0x10
	::GCCAGBPGEMG_MGGCOAEGJKC NLJIFDDDHDP; // 0x18

	/*
	::System::Boolean Equals(::GCCAGBPGEMG_MAPIACMGJCG AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GCCAGBPGEMG_MAPIACMGJCG))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_MAPIACMGJCG_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_MAPIACMGJCG_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_MAPIACMGJCG_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
