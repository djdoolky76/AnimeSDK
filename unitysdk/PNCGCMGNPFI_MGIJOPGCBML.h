#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define PNCGCMGNPFI_MGIJOPGCBML_GBMOAFBIOOA_OFFSET UNITYSDK_OFFSET(0x18E7AB20)
#define PNCGCMGNPFI_MGIJOPGCBML__CTOR_OFFSET UNITYSDK_OFFSET(0x18E7AB10)

inline static constexpr unsigned int PNCGCMGNPFI_MGIJOPGCBML_TypeDefinitionIndex = 59744;

class PNCGCMGNPFI_MGIJOPGCBML : public ::System::Object
{
public:
	::UnityEngine::Vector2 BLBCOPPEGPJ; // 0x10
	::System::Single GCLGPANBPLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_MGIJOPGCBML__CTOR_OFFSET))(this);
	}

	::System::Boolean GBMOAFBIOOA(::UnityEngine::Vector2 LHCBBLIBCLL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_MGIJOPGCBML_GBMOAFBIOOA_OFFSET))(this, LHCBBLIBCLL);
	}
};
