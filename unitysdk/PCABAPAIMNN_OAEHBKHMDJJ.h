#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGCICMKEDJA_FBEMEDHGOFH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { class String; }

#define PCABAPAIMNN_OAEHBKHMDJJ_BCIBNIFNFGK_OFFSET UNITYSDK_OFFSET(0x15388830)
#define PCABAPAIMNN_OAEHBKHMDJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15388820)

inline static constexpr unsigned int PCABAPAIMNN_OAEHBKHMDJJ_TypeDefinitionIndex = 45739;

class PCABAPAIMNN_OAEHBKHMDJJ : public ::System::Object
{
public:
	::System::String* NOEOIMBHIPF; // 0x10
	::Il2CppArray<::System::String*>* OHNMBBJOLJG; // 0x18
	::Il2CppArray<::System::String*>* DAGNLPJEDEL; // 0x20
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCABAPAIMNN_OAEHBKHMDJJ__CTOR_OFFSET))(this);
	}

	::IGCICMKEDJA_FBEMEDHGOFH BCIBNIFNFGK(::UnityEngine::RaycastHit& IPONNFJIBCF)
	{
		return ((::IGCICMKEDJA_FBEMEDHGOFH(*)(::PVOID, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + PCABAPAIMNN_OAEHBKHMDJJ_BCIBNIFNFGK_OFFSET))(this, IPONNFJIBCF);
	}
};
