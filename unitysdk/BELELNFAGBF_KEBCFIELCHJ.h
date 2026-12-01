#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { class String; }

#define BELELNFAGBF_KEBCFIELCHJ_CHPJLMKLJBG_OFFSET UNITYSDK_OFFSET(0x18DCDA90)
#define BELELNFAGBF_KEBCFIELCHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18DCDA80)

inline static constexpr unsigned int BELELNFAGBF_KEBCFIELCHJ_TypeDefinitionIndex = 79035;

class BELELNFAGBF_KEBCFIELCHJ : public ::System::Object
{
public:
	::Il2CppArray<::System::String*>* GCOIDIMFFBC; // 0x10
	::System::String* NOEOIMBHIPF; // 0x18
	::Il2CppArray<::System::String*>* OHNMBBJOLJG; // 0x20
	::UnityEngine::LayerMask JNGGPICOBDL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BELELNFAGBF_KEBCFIELCHJ__CTOR_OFFSET))(this);
	}

	::System::Boolean CHPJLMKLJBG(::UnityEngine::RaycastHit IPONNFJIBCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + BELELNFAGBF_KEBCFIELCHJ_CHPJLMKLJBG_OFFSET))(this, IPONNFJIBCF);
	}
};
