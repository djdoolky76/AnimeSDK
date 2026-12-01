#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/PFNENMNNCCC.h"
#include "unitysdk/DKBHIPOBIJC.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class NHBDBMHJDCI;
namespace MoleMole { class UIBossChallengeBadgeWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class OFFOKECEPFF_1;

#define OBHKNEKGFCM_BOFJHKLODGI_OFFSET UNITYSDK_OFFSET(0x158ED250)
#define OBHKNEKGFCM_CCNEEPHEKFM_OFFSET UNITYSDK_OFFSET(0x158ED4E0)
#define OBHKNEKGFCM_EKNOKGOBGFB_OFFSET UNITYSDK_OFFSET(0x158ED760)
#define OBHKNEKGFCM_FEMFANABDGK_OFFSET UNITYSDK_OFFSET(0x158ED4F0)
#define OBHKNEKGFCM_LJLFEMBPHDL_OFFSET UNITYSDK_OFFSET(0x158ED710)
#define OBHKNEKGFCM_PAONCNAIIDD_OFFSET UNITYSDK_OFFSET(0x158ED980)
#define OBHKNEKGFCM_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x158ECF30)
#define OBHKNEKGFCM__CTOR_OFFSET UNITYSDK_OFFSET(0x158ED440)

inline static constexpr unsigned int OBHKNEKGFCM_TypeDefinitionIndex = 81890;

class OBHKNEKGFCM : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::PFNENMNNCCC>* _AKDBFOCJHBB_k__BackingField; // 0x50
	::System::Collections::Generic::List_1<::MoleMole::UIBossChallengeBadgeWidgetController*>* ACNMFLBOFEI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHKNEKGFCM__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + OBHKNEKGFCM_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::OFFOKECEPFF_1<::PFNENMNNCCC>* CCNEEPHEKFM()
	{
		return ((::OFFOKECEPFF_1<::PFNENMNNCCC>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHKNEKGFCM_CCNEEPHEKFM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FEMFANABDGK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHKNEKGFCM_FEMFANABDGK_OFFSET))(this);
	}

	::System::Void LJLFEMBPHDL(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + OBHKNEKGFCM_LJLFEMBPHDL_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Collections::Generic::List_1<::NHBDBMHJDCI*>* EKNOKGOBGFB(::System::Collections::Generic::List_1<::System::Int32>* JJBPOOCPLBO)
	{
		return ((::System::Collections::Generic::List_1<::NHBDBMHJDCI*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + OBHKNEKGFCM_EKNOKGOBGFB_OFFSET))(this, JJBPOOCPLBO);
	}

	::System::Void PAONCNAIIDD(::OFFOKECEPFF_1<::PFNENMNNCCC>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::PFNENMNNCCC>*))((::PBYTE)hIl2Cpp + OBHKNEKGFCM_PAONCNAIIDD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BOFJHKLODGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHKNEKGFCM_BOFJHKLODGI_OFFSET))(this);
	}
};
