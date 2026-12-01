#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFMFEINJPCA_BMHPBPKMBJC;
namespace System { class Action; }

#define BFMFEINJPCA_GAAJAADOCMA_JENJHGIHOOP_OFFSET UNITYSDK_OFFSET(0x1E5C20A0)
#define BFMFEINJPCA_GAAJAADOCMA_KEEOIIEFBGC_OFFSET UNITYSDK_OFFSET(0x1E5C1DB0)
#define BFMFEINJPCA_GAAJAADOCMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C1DA0)

inline static constexpr unsigned int BFMFEINJPCA_GAAJAADOCMA_TypeDefinitionIndex = 98099;

class BFMFEINJPCA_GAAJAADOCMA : public ::System::Object
{
public:
	::BFMFEINJPCA_BMHPBPKMBJC* JOKIHLJDNPP; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::System::Int32 JIHDGCFLHGI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMFEINJPCA_GAAJAADOCMA__CTOR_OFFSET))(this);
	}

	::System::Void KEEOIIEFBGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMFEINJPCA_GAAJAADOCMA_KEEOIIEFBGC_OFFSET))(this);
	}

	::System::Void JENJHGIHOOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMFEINJPCA_GAAJAADOCMA_JENJHGIHOOP_OFFSET))(this);
	}
};
