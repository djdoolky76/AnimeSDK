#pragma once
#include "unitysdk/unitysdk.h"

class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define FNJGMKMPGFN_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x14068990)
#define FNJGMKMPGFN_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x140687A0)
#define FNJGMKMPGFN_IOKGLBENFCP_OFFSET UNITYSDK_OFFSET(0x14068910)
#define FNJGMKMPGFN__CTOR_OFFSET UNITYSDK_OFFSET(0x14068790)

inline static constexpr unsigned int FNJGMKMPGFN_TypeDefinitionIndex = 67049;

class FNJGMKMPGFN
{
public:
	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + FNJGMKMPGFN__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + FNJGMKMPGFN_ICIGKKOPOGM_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* IOKGLBENFCP()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJGMKMPGFN_IOKGLBENFCP_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + FNJGMKMPGFN_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
