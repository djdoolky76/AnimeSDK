#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapRightListRowNormalContext; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AIOLLLOEKAN_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x1993FC70)
#define AIOLLLOEKAN_OCMFGCGHKOF_OFFSET UNITYSDK_OFFSET(0x1993F3D0)
#define AIOLLLOEKAN_PBFAELDMOEN_OFFSET UNITYSDK_OFFSET(0x1993F6F0)
#define AIOLLLOEKAN_PILFHEKJKAC_OFFSET UNITYSDK_OFFSET(0x1993F700)
#define AIOLLLOEKAN_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1993F110)
#define AIOLLLOEKAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1993F690)

inline static constexpr unsigned int AIOLLLOEKAN_TypeDefinitionIndex = 51795;

class AIOLLLOEKAN
{
public:
	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>* KMMLLIICNCM; // 0x60
	::System::Collections::Generic::List_1<::System::String*>* AJEBCDNPJKF; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOLLLOEKAN__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + AIOLLLOEKAN_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void OCMFGCGHKOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOLLLOEKAN_OCMFGCGHKOF_OFFSET))(this);
	}

	::System::Void PBFAELDMOEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOLLLOEKAN_PBFAELDMOEN_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>* PILFHEKJKAC()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOLLLOEKAN_PILFHEKJKAC_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + AIOLLLOEKAN_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
