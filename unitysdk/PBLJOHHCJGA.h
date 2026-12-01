#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGCJNJMHAJD.h"
#include "unitysdk/CBPADGENDEK.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PBLJOHHCJGA_PIKJINIDCOL_OFFSET UNITYSDK_OFFSET(0x1D55AB90)
#define PBLJOHHCJGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D55AB80)

inline static constexpr unsigned int PBLJOHHCJGA_TypeDefinitionIndex = 9563;

class PBLJOHHCJGA : public ::DGCJNJMHAJD
{
public:
	::System::Void _ctor(::CBPADGENDEK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CBPADGENDEK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PBLJOHHCJGA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* PIKJINIDCOL(::System::Boolean GNJGOFIMBJF)
	{
		return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PBLJOHHCJGA_PIKJINIDCOL_OFFSET))(this, GNJGOFIMBJF);
	}
};
