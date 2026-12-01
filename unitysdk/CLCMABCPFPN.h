#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CLCMABCPFPN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1395BAD0)
#define CLCMABCPFPN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1395B990)
#define CLCMABCPFPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1395BAC0)

inline static constexpr unsigned int CLCMABCPFPN_TypeDefinitionIndex = 90780;

class CLCMABCPFPN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MPCODKIMFOL; // 0x20
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x28
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x30
	::UnityEngine::Transform* NIIGOJMFCPC; // 0x38
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NBBFFFNKHAO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCMABCPFPN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CLCMABCPFPN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CLCMABCPFPN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
