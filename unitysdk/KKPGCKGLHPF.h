#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/LNCFICMMKHK.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define KKPGCKGLHPF_BCPCHKAAGJO_OFFSET UNITYSDK_OFFSET(0x17F41440)
#define KKPGCKGLHPF_CGKACDAJCCO_OFFSET UNITYSDK_OFFSET(0x17F413D0)
#define KKPGCKGLHPF_HPEOGFPDNPH_OFFSET UNITYSDK_OFFSET(0x17F41270)
#define KKPGCKGLHPF_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x17F40EF0)
#define KKPGCKGLHPF__CTOR_OFFSET UNITYSDK_OFFSET(0x17F41220)

inline static constexpr unsigned int KKPGCKGLHPF_TypeDefinitionIndex = 53161;

class KKPGCKGLHPF : public ::DPIOKDHLOJJ
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DMGHGGJIECN; // 0x50
	::UnityEngine::RectTransform* LIOEHJFBEKF; // 0x58
	::UnityEngine::RectTransform* MMFENNBKCCB; // 0x60
	::UnityEngine::UI::Extension::UITimeWidget* PGIAECGHIKA; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKPGCKGLHPF__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + KKPGCKGLHPF_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void HPEOGFPDNPH(::System::Int32 PAOONDCFJDG, ::System::Boolean HJGHOGCHBFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + KKPGCKGLHPF_HPEOGFPDNPH_OFFSET))(this, PAOONDCFJDG, HJGHOGCHBFK);
	}

	::System::Void CGKACDAJCCO(::LNCFICMMKHK BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::LNCFICMMKHK))((::PBYTE)hIl2Cpp + KKPGCKGLHPF_CGKACDAJCCO_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void BCPCHKAAGJO(::System::Int64 NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + KKPGCKGLHPF_BCPCHKAAGJO_OFFSET))(this, NBEGCDAHBFN);
	}
};
