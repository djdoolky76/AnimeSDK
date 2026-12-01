#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBMCFBHAKGA;
class MGPCFDNMFJO;
class MIKKLDMKDHC;
namespace MoleMole { class UIHollowCardOptionsBasePopWindowController; }
namespace MoleMole { class UIHollowCardOptionsDialogContext; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HJMJCEBKHNM_AJMLEALJJKB_OFFSET UNITYSDK_OFFSET(0xD003510)
#define HJMJCEBKHNM_BELIBIBJOIM_OFFSET UNITYSDK_OFFSET(0xD0036C0)
#define HJMJCEBKHNM_FCMCFAJKCED_1_OFFSET UNITYSDK_OFFSET(0xD003780)
#define HJMJCEBKHNM_IFGCFCEPPME_OFFSET UNITYSDK_OFFSET(0xD003570)
#define HJMJCEBKHNM__CTOR_OFFSET UNITYSDK_OFFSET(0xD003500)

inline static constexpr unsigned int HJMJCEBKHNM_TypeDefinitionIndex = 96417;

class HJMJCEBKHNM : public ::System::Object
{
public:
	::System::Action_2<::GBMCFBHAKGA*, ::MIKKLDMKDHC*>* KMIFGHOECAN; // 0x10
	::MoleMole::UIHollowCardOptionsDialogContext* EIDDPLJIAHD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMJCEBKHNM__CTOR_OFFSET))(this);
	}

	::System::Void AJMLEALJJKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMJCEBKHNM_AJMLEALJJKB_OFFSET))(this);
	}

	::System::Void IFGCFCEPPME(::System::Collections::Generic::List_1<::MGPCFDNMFJO*>* AJAMFBKGGFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MGPCFDNMFJO*>*))((::PBYTE)hIl2Cpp + HJMJCEBKHNM_IFGCFCEPPME_OFFSET))(this, AJAMFBKGGFG);
	}

	::System::Void BELIBIBJOIM(::System::Action_2<::GBMCFBHAKGA*, ::MIKKLDMKDHC*>* ACBDJJOGBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::GBMCFBHAKGA*, ::MIKKLDMKDHC*>*))((::PBYTE)hIl2Cpp + HJMJCEBKHNM_BELIBIBJOIM_OFFSET))(this, ACBDJJOGBAA);
	}

	::MoleMole::UIHollowCardOptionsBasePopWindowController* FCMCFAJKCED_1()
	{
		return ((::MoleMole::UIHollowCardOptionsBasePopWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMJCEBKHNM_FCMCFAJKCED_1_OFFSET))(this);
	}
};
