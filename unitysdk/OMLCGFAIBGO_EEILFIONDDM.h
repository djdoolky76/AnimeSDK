#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NapRenderer;
namespace NPCCrowd::Avatar { class PartRendererOverrideInfo; }

#define OMLCGFAIBGO_EEILFIONDDM_LGAJNJNPAGB_OFFSET UNITYSDK_OFFSET(0x17B46AB0)
#define OMLCGFAIBGO_EEILFIONDDM__CTOR_OFFSET UNITYSDK_OFFSET(0x17B46AA0)

inline static constexpr unsigned int OMLCGFAIBGO_EEILFIONDDM_TypeDefinitionIndex = 85837;

class OMLCGFAIBGO_EEILFIONDDM : public ::System::Object
{
public:
	::NPCCrowd::Avatar::PartRendererOverrideInfo* BAAAFAJNKPH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_EEILFIONDDM__CTOR_OFFSET))(this);
	}

	::System::Boolean LGAJNJNPAGB(::NapRenderer* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::NapRenderer*))((::PBYTE)hIl2Cpp + OMLCGFAIBGO_EEILFIONDDM_LGAJNJNPAGB_OFFSET))(this, CLNKAKKJGIA);
	}
};
