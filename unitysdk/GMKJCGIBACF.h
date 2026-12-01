#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapTrackLineWidgetContext; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
template <typename T> class PGMHFOFPNIN_1;

#define GMKJCGIBACF_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x13BA9610)
#define GMKJCGIBACF_NFBOBLPKNAB_OFFSET UNITYSDK_OFFSET(0x13BA9580)
#define GMKJCGIBACF_OAKICGDCADO_OFFSET UNITYSDK_OFFSET(0x13BA96A0)
#define GMKJCGIBACF_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x13BA93B0)
#define GMKJCGIBACF__CTOR_OFFSET UNITYSDK_OFFSET(0x13BA9530)

inline static constexpr unsigned int GMKJCGIBACF_TypeDefinitionIndex = 83048;

class GMKJCGIBACF : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapTrackLineWidgetContext*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKJCGIBACF__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + GMKJCGIBACF_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::UnityEngine::Color NFBOBLPKNAB()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKJCGIBACF_NFBOBLPKNAB_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapTrackLineWidgetContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapTrackLineWidgetContext*))((::PBYTE)hIl2Cpp + GMKJCGIBACF_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2>* OAKICGDCADO()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKJCGIBACF_OAKICGDCADO_OFFSET))(this);
	}
};
