#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UISocialCircleInviteContext; }
namespace MoleMole { class UISocialCircleInviteRowContext; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PGMHFOFPNIN_1;

#define HHGPHMDJEHO_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x188BCE90)
#define HHGPHMDJEHO_NOPAKDGHBAN_OFFSET UNITYSDK_OFFSET(0x188BCB70)
#define HHGPHMDJEHO_PEEJAFGOMLL_OFFSET UNITYSDK_OFFSET(0x188BC490)
#define HHGPHMDJEHO_PILFHEKJKAC_OFFSET UNITYSDK_OFFSET(0x188BCF20)
#define HHGPHMDJEHO_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x188BBFC0)
#define HHGPHMDJEHO__CTOR_OFFSET UNITYSDK_OFFSET(0x188BC3F0)

inline static constexpr unsigned int HHGPHMDJEHO_TypeDefinitionIndex = 41369;

class HHGPHMDJEHO : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UISocialCircleInviteContext*>* CKBOMHMGDEE; // 0x50
	::System::Collections::Generic::List_1<::MoleMole::UISocialCircleInviteRowContext*>* KMMLLIICNCM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGPHMDJEHO__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + HHGPHMDJEHO_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Int32 PEEJAFGOMLL(::MoleMole::UISocialCircleInviteRowContext* CLNKAKKJGIA, ::MoleMole::UISocialCircleInviteRowContext* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UISocialCircleInviteRowContext*, ::MoleMole::UISocialCircleInviteRowContext*))((::PBYTE)hIl2Cpp + HHGPHMDJEHO_PEEJAFGOMLL_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Collections::IEnumerable* NOPAKDGHBAN()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGPHMDJEHO_NOPAKDGHBAN_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UISocialCircleInviteContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UISocialCircleInviteContext*))((::PBYTE)hIl2Cpp + HHGPHMDJEHO_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void PILFHEKJKAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHGPHMDJEHO_PILFHEKJKAC_OFFSET))(this);
	}
};
