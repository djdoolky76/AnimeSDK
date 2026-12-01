#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI_CNPJIGGKOJH;

#define FLIAIFKGEGI_HALOODGMNGI_BEFONMMKOLP_OFFSET UNITYSDK_OFFSET(0x17BB7C90)
#define FLIAIFKGEGI_HALOODGMNGI_MCKEBMMHEKH_OFFSET UNITYSDK_OFFSET(0x17BB7CB0)
#define FLIAIFKGEGI_HALOODGMNGI_PDFHCMIBOCE_OFFSET UNITYSDK_OFFSET(0x17BB7CA0)
#define FLIAIFKGEGI_HALOODGMNGI__CTOR_OFFSET UNITYSDK_OFFSET(0x17BB7C80)

inline static constexpr unsigned int FLIAIFKGEGI_HALOODGMNGI_TypeDefinitionIndex = 89690;

class FLIAIFKGEGI_HALOODGMNGI : public ::System::Object
{
public:
	::FLIAIFKGEGI_CNPJIGGKOJH* LDGNLJEMLJP; // 0x10
	::System::Single JCNPBHNNIJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_HALOODGMNGI__CTOR_OFFSET))(this);
	}

	::System::Single BEFONMMKOLP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_HALOODGMNGI_BEFONMMKOLP_OFFSET))(this);
	}

	::System::Void PDFHCMIBOCE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_HALOODGMNGI_PDFHCMIBOCE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MCKEBMMHEKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_HALOODGMNGI_MCKEBMMHEKH_OFFSET))(this);
	}
};
