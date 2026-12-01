#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MiniGame/TartarusHounds/Direction.h"
#include "unitysdk/MoleMole/MiniGame/TartarusHounds/HoundPlayerAddedTextureStatus.h"
#include "unitysdk/System/Object.h"

class CJJCONBOEJH;
class DPJFLEGMLEG;
namespace DG::Tweening { class Tween; }
namespace MoleMole { class TextureSheetData; }
namespace MoleMole::MiniGame::TartarusHounds::View { class ViewEntityGame; }
namespace MoleMole::MiniGame::TartarusHounds::View { class ViewEntityPlayer; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class SpriteRenderer; }

#define PCJIINIIBNN_AJLPAGHICHO_1_OFFSET UNITYSDK_OFFSET(0x1C5E8C40)
#define PCJIINIIBNN_AJLPAGHICHO_OFFSET UNITYSDK_OFFSET(0x1C5E8BD0)
#define PCJIINIIBNN_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1C5E9150)
#define PCJIINIIBNN_BALOFJJIFFO_OFFSET UNITYSDK_OFFSET(0x1C5E9460)
#define PCJIINIIBNN_BEHCMGFIGHE_OFFSET UNITYSDK_OFFSET(0x1C5E9260)
#define PCJIINIIBNN_CCLIBAOLCMC_OFFSET UNITYSDK_OFFSET(0x1C5E8ED0)
#define PCJIINIIBNN_DOANDIEPEDG_OFFSET UNITYSDK_OFFSET(0x1C5E89E0)
#define PCJIINIIBNN_FJAAEALKDIL_OFFSET UNITYSDK_OFFSET(0x1C5E9300)
#define PCJIINIIBNN_KJFEBFCCHDH_OFFSET UNITYSDK_OFFSET(0x1C5E9050)
#define PCJIINIIBNN_LIHFBLMINIH_OFFSET UNITYSDK_OFFSET(0x1C5E93A0)
#define PCJIINIIBNN_MOEDKHMNGHM_OFFSET UNITYSDK_OFFSET(0x1C5E8FD0)
#define PCJIINIIBNN_NFGFPHNGNAP_OFFSET UNITYSDK_OFFSET(0x1C5E9410)
#define PCJIINIIBNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5E8870)

inline static constexpr unsigned int PCJIINIIBNN_TypeDefinitionIndex = 48663;

class PCJIINIIBNN : public ::System::Object
{
public:
	::System::Action* JBOHHBGFIIA; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* FIKIOHPMLBO; // 0x18
	::MoleMole::MiniGame::TartarusHounds::View::ViewEntityPlayer* LFOPDJLBFMG; // 0x20
	::UnityEngine::MaterialPropertyBlock* MLPOCMCLIGO; // 0x28
	::DPJFLEGMLEG* CEGBGBCKJKA; // 0x30
	::UnityEngine::GameObject* GGDCDMEOFCI; // 0x38
	::DG::Tweening::Tween* NAGAPKDBKBM; // 0x40
	::UnityEngine::SpriteRenderer* BAEOKEIJEFL; // 0x48
	::System::Boolean LLOPIKJNGFC; // 0x50
	::System::Boolean HLPJAFELOBP; // 0x51
	::System::Byte _padding0[0x2];
	::MoleMole::MiniGame::TartarusHounds::HoundPlayerAddedTextureStatus LNPBEAFLPOM; // 0x54
	::System::Int32 POKLEKCLBND; // 0x58
	::MoleMole::MiniGame::TartarusHounds::Direction HLCEFEMADND; // 0x5C
	::MoleMole::MiniGame::TartarusHounds::HoundPlayerAddedTextureStatus IGPJLEPKKEE; // 0x60

	::System::Void _ctor(::UnityEngine::GameObject* GMMOMGHMCJI, ::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame* EMJLAEOOPON)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::MiniGame::TartarusHounds::View::ViewEntityGame*))((::PBYTE)hIl2Cpp + PCJIINIIBNN__CTOR_OFFSET))(this, GMMOMGHMCJI, EMJLAEOOPON);
	}

	::System::Void DOANDIEPEDG(::MoleMole::TextureSheetData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TextureSheetData*))((::PBYTE)hIl2Cpp + PCJIINIIBNN_DOANDIEPEDG_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void AJLPAGHICHO(::System::String* EDOCPMBLFLN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PCJIINIIBNN_AJLPAGHICHO_OFFSET))(this, EDOCPMBLFLN);
	}

	::System::Void AJLPAGHICHO_1(::MoleMole::MiniGame::TartarusHounds::HoundPlayerAddedTextureStatus DNAJPNGGKGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MiniGame::TartarusHounds::HoundPlayerAddedTextureStatus))((::PBYTE)hIl2Cpp + PCJIINIIBNN_AJLPAGHICHO_1_OFFSET))(this, DNAJPNGGKGF);
	}

	::System::Void MOEDKHMNGHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCJIINIIBNN_MOEDKHMNGHM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PCJIINIIBNN_APNOPDLLKKA_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void BEHCMGFIGHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCJIINIIBNN_BEHCMGFIGHE_OFFSET))(this);
	}

	::System::Void FJAAEALKDIL(::CJJCONBOEJH* FIJNGJOELLN)
	{
		return ((::System::Void(*)(::PVOID, ::CJJCONBOEJH*))((::PBYTE)hIl2Cpp + PCJIINIIBNN_FJAAEALKDIL_OFFSET))(this, FIJNGJOELLN);
	}

	::System::Void LIHFBLMINIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCJIINIIBNN_LIHFBLMINIH_OFFSET))(this);
	}

	::System::Void NFGFPHNGNAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCJIINIIBNN_NFGFPHNGNAP_OFFSET))(this);
	}

	::System::Void CCLIBAOLCMC(::System::Collections::Generic::List_1<::System::String*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + PCJIINIIBNN_CCLIBAOLCMC_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Void BALOFJJIFFO(::MoleMole::TextureSheetData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TextureSheetData*))((::PBYTE)hIl2Cpp + PCJIINIIBNN_BALOFJJIFFO_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void KJFEBFCCHDH(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PCJIINIIBNN_KJFEBFCCHDH_OFFSET))(this, PLLKPHJAIAN);
	}
};
