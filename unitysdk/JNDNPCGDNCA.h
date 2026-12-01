#pragma once
#include "unitysdk/unitysdk.h"

class KOGFHPBHJLL;
class MMBBJPKNCOJ;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define JNDNPCGDNCA_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x16297380)
#define JNDNPCGDNCA_EBEJFEPJFJB_OFFSET UNITYSDK_OFFSET(0x16297410)
#define JNDNPCGDNCA_GPNDPNJDLNK_OFFSET UNITYSDK_OFFSET(0x162972F0)
#define JNDNPCGDNCA_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x16296980)
#define JNDNPCGDNCA_NKMJNNPJPLK_OFFSET UNITYSDK_OFFSET(0x16296AD0)
#define JNDNPCGDNCA__CTOR_OFFSET UNITYSDK_OFFSET(0x16296970)

inline static constexpr unsigned int JNDNPCGDNCA_TypeDefinitionIndex = 51588;

class JNDNPCGDNCA
{
public:
	::MMBBJPKNCOJ* CKBOMHMGDEE; // 0x30
	::System::Boolean IGBNDKBPMMG; // 0x38
	::System::Boolean KBIPMKAJOGE; // 0x39

	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + JNDNPCGDNCA__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void ICIGKKOPOGM(::MMBBJPKNCOJ* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + JNDNPCGDNCA_ICIGKKOPOGM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* GPNDPNJDLNK(::System::Single LGNAEJNKFLN)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JNDNPCGDNCA_GPNDPNJDLNK_OFFSET))(this, LGNAEJNKFLN);
	}

	::System::Void DJMPFDMLMIA(::MMBBJPKNCOJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MMBBJPKNCOJ*))((::PBYTE)hIl2Cpp + JNDNPCGDNCA_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NKMJNNPJPLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDNPCGDNCA_NKMJNNPJPLK_OFFSET))(this);
	}

	::System::Void EBEJFEPJFJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDNPCGDNCA_EBEJFEPJFJB_OFFSET))(this);
	}
};
