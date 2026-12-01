#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JECEEFDNKAD;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JEMNFJLLFCB_EMNMJJNKOEN_OFFSET UNITYSDK_OFFSET(0x163B5880)
#define JEMNFJLLFCB_PNIOPJIENKF_OFFSET UNITYSDK_OFFSET(0x163B5840)

inline static constexpr unsigned int JEMNFJLLFCB_TypeDefinitionIndex = 61793;

class JEMNFJLLFCB : public ::System::Object
{
public:
	static ::System::Collections::Generic::IReadOnlyList_1<::JECEEFDNKAD*>* PNIOPJIENKF()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JECEEFDNKAD*>*(*)())((::PBYTE)hIl2Cpp + JEMNFJLLFCB_PNIOPJIENKF_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::JECEEFDNKAD*>* EMNMJJNKOEN(::System::Int32 IFEKJBCECCD)
	{
		return ((::System::Collections::Generic::List_1<::JECEEFDNKAD*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + JEMNFJLLFCB_EMNMJJNKOEN_OFFSET))(IFEKJBCECCD);
	}
};
