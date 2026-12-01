#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UITwoDMapElement_Data_HollowEffect; }
namespace UnityEngine { class Material; }
template <typename T> class PGMHFOFPNIN_1;

#define IHFCCFAJLJP_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0xD054150)
#define IHFCCFAJLJP_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0xD053860)
#define IHFCCFAJLJP_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0xD053930)
#define IHFCCFAJLJP_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0xD0537D0)
#define IHFCCFAJLJP__CTOR_OFFSET UNITYSDK_OFFSET(0xD0538E0)

inline static constexpr unsigned int IHFCCFAJLJP_TypeDefinitionIndex = 87948;

class IHFCCFAJLJP : public ::DPIOKDHLOJJ
{
public:
	::UnityEngine::Material* DCFFLBMJAOO; // 0x50
	::PGMHFOFPNIN_1<::MoleMole::UITwoDMapElement_Data_HollowEffect*>* CKBOMHMGDEE; // 0x58
	::UnityEngine::Material* NEMDJCJLPBE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFCCFAJLJP__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + IHFCCFAJLJP_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFCCFAJLJP_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UITwoDMapElement_Data_HollowEffect* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UITwoDMapElement_Data_HollowEffect*))((::PBYTE)hIl2Cpp + IHFCCFAJLJP_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFCCFAJLJP_DGOPHPDMBAJ_OFFSET))(this);
	}
};
