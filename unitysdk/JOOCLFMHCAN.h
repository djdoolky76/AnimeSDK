#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapLeftTastListRow03Context; }
namespace MoleMole { class UIUrbanMapMissionProgressRowContext; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PGMHFOFPNIN_1;

#define JOOCLFMHCAN_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x19EEE1A0)
#define JOOCLFMHCAN_IOAGKGBIBOO_OFFSET UNITYSDK_OFFSET(0x19EEE240)
#define JOOCLFMHCAN_NOPAKDGHBAN_OFFSET UNITYSDK_OFFSET(0x19EEE640)
#define JOOCLFMHCAN_PEEJAFGOMLL_OFFSET UNITYSDK_OFFSET(0x19EEE6E0)
#define JOOCLFMHCAN_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x19EEDF50)
#define JOOCLFMHCAN__CTOR_OFFSET UNITYSDK_OFFSET(0x19EEE150)

inline static constexpr unsigned int JOOCLFMHCAN_TypeDefinitionIndex = 62885;

class JOOCLFMHCAN : public ::DPIOKDHLOJJ
{
public:
	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapMissionProgressRowContext*>* KMMLLIICNCM; // 0x50
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapLeftTastListRow03Context*>* CKBOMHMGDEE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOCLFMHCAN__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + JOOCLFMHCAN_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapLeftTastListRow03Context* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapLeftTastListRow03Context*))((::PBYTE)hIl2Cpp + JOOCLFMHCAN_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapMissionProgressRowContext*>* IOAGKGBIBOO()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapMissionProgressRowContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOCLFMHCAN_IOAGKGBIBOO_OFFSET))(this);
	}

	::System::Void NOPAKDGHBAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOCLFMHCAN_NOPAKDGHBAN_OFFSET))(this);
	}

	::System::Int32 PEEJAFGOMLL(::MoleMole::UIUrbanMapMissionProgressRowContext* CLNKAKKJGIA, ::MoleMole::UIUrbanMapMissionProgressRowContext* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::UIUrbanMapMissionProgressRowContext*, ::MoleMole::UIUrbanMapMissionProgressRowContext*))((::PBYTE)hIl2Cpp + JOOCLFMHCAN_PEEJAFGOMLL_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
