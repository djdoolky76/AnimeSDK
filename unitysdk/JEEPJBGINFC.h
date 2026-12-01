#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BACCFFAJPNK.h"

namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::UI::Extension { class UIButtonBase; }

#define JEEPJBGINFC_AEHNOKNKOKK_OFFSET UNITYSDK_OFFSET(0x1C912AF0)
#define JEEPJBGINFC_GLGPAILLJLA_OFFSET UNITYSDK_OFFSET(0x1C912860)
#define JEEPJBGINFC_GPEIGNMIPIA_OFFSET UNITYSDK_OFFSET(0x1C9125F0)
#define JEEPJBGINFC_IJAJHMPACMM_OFFSET UNITYSDK_OFFSET(0x1C912A70)
#define JEEPJBGINFC_KJEKODEBGDN_OFFSET UNITYSDK_OFFSET(0x1C912580)
#define JEEPJBGINFC_MLDKMPCEFCO_OFFSET UNITYSDK_OFFSET(0x1C912920)
#define JEEPJBGINFC_OHLGKLHHJOH_OFFSET UNITYSDK_OFFSET(0x1C912910)
#define JEEPJBGINFC_ONADCGAAPKK_OFFSET UNITYSDK_OFFSET(0x1C9127E0)
#define JEEPJBGINFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9127D0)

inline static constexpr unsigned int JEEPJBGINFC_TypeDefinitionIndex = 70923;

class JEEPJBGINFC : public ::BACCFFAJPNK
{
public:
	::UnityEngine::Events::UnityAction* PBHECGAPOGP; // 0x30
	::UnityEngine::UI::Extension::UIButtonBase* KIPAOJFMFHK; // 0x38
	::System::Boolean _LEGALFMFLJK_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPJBGINFC__CTOR_OFFSET))(this);
	}

	::System::Void KJEKODEBGDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPJBGINFC_KJEKODEBGDN_OFFSET))(this);
	}

	::System::Void GPEIGNMIPIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPJBGINFC_GPEIGNMIPIA_OFFSET))(this);
	}

	::System::Void ONADCGAAPKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPJBGINFC_ONADCGAAPKK_OFFSET))(this);
	}

	::System::Void GLGPAILLJLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPJBGINFC_GLGPAILLJLA_OFFSET))(this);
	}

	::System::Void OHLGKLHHJOH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JEEPJBGINFC_OHLGKLHHJOH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MLDKMPCEFCO(::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + JEEPJBGINFC_MLDKMPCEFCO_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void IJAJHMPACMM(::UnityEngine::UI::Extension::UIButtonBase* AKDEDBLJCMC, ::System::Int32 ABNKLFDAGHN, ::UnityEngine::Events::UnityAction* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIButtonBase*, ::System::Int32, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + JEEPJBGINFC_IJAJHMPACMM_OFFSET))(this, AKDEDBLJCMC, ABNKLFDAGHN, FBOBPCBMJCP);
	}

	::System::Boolean AEHNOKNKOKK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPJBGINFC_AEHNOKNKOKK_OFFSET))(this);
	}
};
