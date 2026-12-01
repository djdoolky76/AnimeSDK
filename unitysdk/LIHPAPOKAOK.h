#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define LIHPAPOKAOK_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x135F7390)
#define LIHPAPOKAOK__CTOR_OFFSET UNITYSDK_OFFSET(0x135F75C0)

inline static constexpr unsigned int LIHPAPOKAOK_TypeDefinitionIndex = 78384;

class LIHPAPOKAOK : public ::DPIOKDHLOJJ
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NBNHHKNLPMG; // 0x50
	::UnityEngine::GameObject* IGLNINBJNDP; // 0x58
	::UnityEngine::GameObject* KADLGGNKMGA; // 0x60
	::UnityEngine::UI::Extension::UITabButton* KOBPGPFNDNI; // 0x68
	::System::Int32 BIOCAHKFBAA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHPAPOKAOK__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LIHPAPOKAOK_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
