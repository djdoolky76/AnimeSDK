#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class CDGKPPPFFFA;
namespace System { class String; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CDGKPPPFFFA_AHCHODMPLMF_GNJNPJNFMMJ_OFFSET UNITYSDK_OFFSET(0x1B590AD0)
#define CDGKPPPFFFA_AHCHODMPLMF_MPIIBMIJHMP_OFFSET UNITYSDK_OFFSET(0x1B5901B0)
#define CDGKPPPFFFA_AHCHODMPLMF_PIEPEKHFBDA_OFFSET UNITYSDK_OFFSET(0x1B590640)
#define CDGKPPPFFFA_AHCHODMPLMF_PNINEPNMDPA_OFFSET UNITYSDK_OFFSET(0x1B58FF70)
#define CDGKPPPFFFA_AHCHODMPLMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B58FF60)

inline static constexpr unsigned int CDGKPPPFFFA_AHCHODMPLMF_TypeDefinitionIndex = 49046;

class CDGKPPPFFFA_AHCHODMPLMF : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HPPOGMHPOOM; // 0x10
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IGFFCNHOLDG; // 0x20
	::UnityEngine::Color KJIDOEFHPNF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AHCHODMPLMF__CTOR_OFFSET))(this);
	}

	::System::String* PNINEPNMDPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AHCHODMPLMF_PNINEPNMDPA_OFFSET))(this);
	}

	::System::String* MPIIBMIJHMP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AHCHODMPLMF_MPIIBMIJHMP_OFFSET))(this);
	}

	::System::String* PIEPEKHFBDA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AHCHODMPLMF_PIEPEKHFBDA_OFFSET))(this);
	}

	::System::String* GNJNPJNFMMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AHCHODMPLMF_GNJNPJNFMMJ_OFFSET))(this);
	}
};
