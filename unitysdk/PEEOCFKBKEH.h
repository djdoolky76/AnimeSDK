#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABKHKHOLCKA.h"
#include "unitysdk/LPNBLCKMDJM.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PEEOCFKBKEH_AMNPCDKHOGC_OFFSET UNITYSDK_OFFSET(0x201DE430)
#define PEEOCFKBKEH_HPONKDHECEB_OFFSET UNITYSDK_OFFSET(0x201DE480)
#define PEEOCFKBKEH_IAEGHEBFIKN_OFFSET UNITYSDK_OFFSET(0x201DE520)
#define PEEOCFKBKEH_IDPFJMDDINF_OFFSET UNITYSDK_OFFSET(0x201DE5C0)
#define PEEOCFKBKEH_JDPHKOJGOLM_OFFSET UNITYSDK_OFFSET(0x201DE4D0)
#define PEEOCFKBKEH_JPDGKNMIMAI_OFFSET UNITYSDK_OFFSET(0x201DE570)
#define PEEOCFKBKEH__CTOR_OFFSET UNITYSDK_OFFSET(0x201DE420)

inline static constexpr unsigned int PEEOCFKBKEH_TypeDefinitionIndex = 98277;

class PEEOCFKBKEH : public ::ABKHKHOLCKA
{
public:
	::System::Void _ctor(::LPNBLCKMDJM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LPNBLCKMDJM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PEEOCFKBKEH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 AMNPCDKHOGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEOCFKBKEH_AMNPCDKHOGC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HPONKDHECEB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEOCFKBKEH_HPONKDHECEB_OFFSET))(this);
	}

	::System::String* JDPHKOJGOLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEOCFKBKEH_JDPHKOJGOLM_OFFSET))(this);
	}

	::System::String* IAEGHEBFIKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEOCFKBKEH_IAEGHEBFIKN_OFFSET))(this);
	}

	::System::String* JPDGKNMIMAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEOCFKBKEH_JPDGKNMIMAI_OFFSET))(this);
	}

	::System::Int32 IDPFJMDDINF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEOCFKBKEH_IDPFJMDDINF_OFFSET))(this);
	}
};
