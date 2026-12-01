#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GFFJFFCMDGN.h"

class ALPLKBGKAIC;
class HMFKLNIKKFM;
class OMAEGAOCBAK;
namespace MoleMole { class UIAvatarSpecialAwakenRowWidgetContext; }
namespace System { class String; }
template <typename T> class GANPOKIFOBM_1;
template <typename T> class OFFOKECEPFF_1;

#define OJOAEDDMFHL_CCIEDOCEFBO_OFFSET UNITYSDK_OFFSET(0x1503C770)
#define OJOAEDDMFHL_FHGNBIHKBDC_OFFSET UNITYSDK_OFFSET(0x1503C480)
#define OJOAEDDMFHL_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x1503C150)
#define OJOAEDDMFHL_JJCFBGNLCFH_OFFSET UNITYSDK_OFFSET(0x1503CB90)
#define OJOAEDDMFHL_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x1503C140)
#define OJOAEDDMFHL_KBIJBKGLCBA_OFFSET UNITYSDK_OFFSET(0x1503C760)
#define OJOAEDDMFHL_OGPKLBFKMGN_OFFSET UNITYSDK_OFFSET(0x1503CC20)
#define OJOAEDDMFHL_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1503BE00)
#define OJOAEDDMFHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1503C0F0)

inline static constexpr unsigned int OJOAEDDMFHL_TypeDefinitionIndex = 79722;

class OJOAEDDMFHL : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::System::Int32>* MHADAMGNNGN; // 0x50
	::GANPOKIFOBM_1<::ALPLKBGKAIC*>* FLPBJDONPIA; // 0x58
	::OFFOKECEPFF_1<::OMAEGAOCBAK*>* IPBNJBKJOPE; // 0x60
	::OFFOKECEPFF_1<::System::Int32>* EPAAPBMGDBG; // 0x68
	::OFFOKECEPFF_1<::System::Int32>* _CHBKCECGHMA_k__BackingField; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOAEDDMFHL__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + OJOAEDDMFHL_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::OFFOKECEPFF_1<::System::Int32>* JOHGNMOCPGO()
	{
		return ((::OFFOKECEPFF_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOAEDDMFHL_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIAvatarSpecialAwakenRowWidgetContext* IPLFPALKGGO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarSpecialAwakenRowWidgetContext*))((::PBYTE)hIl2Cpp + OJOAEDDMFHL_FHMNNMEMDLJ_OFFSET))(this, IPLFPALKGGO);
	}

	::Foundation::AssetPath FHGNBIHKBDC()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOAEDDMFHL_FHGNBIHKBDC_OFFSET))(this);
	}

	::System::Void KBIJBKGLCBA(::OFFOKECEPFF_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Int32>*))((::PBYTE)hIl2Cpp + OJOAEDDMFHL_KBIJBKGLCBA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CCIEDOCEFBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOAEDDMFHL_CCIEDOCEFBO_OFFSET))(this);
	}

	::System::String* JJCFBGNLCFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOAEDDMFHL_JJCFBGNLCFH_OFFSET))(this);
	}

	::ALPLKBGKAIC* OGPKLBFKMGN()
	{
		return ((::ALPLKBGKAIC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOAEDDMFHL_OGPKLBFKMGN_OFFSET))(this);
	}
};
