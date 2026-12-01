#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDLFHODMLGA.h"
#include "unitysdk/System/Object.h"

class ECCDINHDBND;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OJOGGBHFKLD_BMCGKCMOKDN_OFFSET UNITYSDK_OFFSET(0x148B9C20)
#define OJOGGBHFKLD_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x148BA1D0)
#define OJOGGBHFKLD_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x148BA190)
#define OJOGGBHFKLD_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x148BA140)
#define OJOGGBHFKLD__CTOR_OFFSET UNITYSDK_OFFSET(0x148BA0E0)

inline static constexpr unsigned int OJOGGBHFKLD_TypeDefinitionIndex = 78066;

class OJOGGBHFKLD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::PDLFHODMLGA>* FKNAJEDEDJH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOGGBHFKLD__CTOR_OFFSET))(this);
	}

	::ECCDINHDBND* BMCGKCMOKDN(::System::String* DFAEJKIBHIJ)
	{
		return ((::ECCDINHDBND*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OJOGGBHFKLD_BMCGKCMOKDN_OFFSET))(this, DFAEJKIBHIJ);
	}

	::PDLFHODMLGA PNHFJMLBKGM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PDLFHODMLGA(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OJOGGBHFKLD_PNHFJMLBKGM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::PDLFHODMLGA>* HDPFGJDCONP()
	{
		return ((::System::Collections::Generic::List_1<::PDLFHODMLGA>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOGGBHFKLD_HDPFGJDCONP_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOGGBHFKLD_DCPBKDONDPA_OFFSET))(this);
	}
};
