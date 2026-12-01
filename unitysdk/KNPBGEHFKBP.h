#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }

#define KNPBGEHFKBP_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1974A870)
#define KNPBGEHFKBP_KDPBACEDGCE_OFFSET UNITYSDK_OFFSET(0x1974A820)
#define KNPBGEHFKBP_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1974A8F0)
#define KNPBGEHFKBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1974A800)

inline static constexpr unsigned int KNPBGEHFKBP_TypeDefinitionIndex = 87220;

class KNPBGEHFKBP : public ::System::Object
{
public:
	::System::Action* HALLHOEIGDG; // 0x10
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x18
	::System::Int32 EPDIFINCOBN; // 0x24

	::System::Void _ctor(::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Action*))((::PBYTE)hIl2Cpp + KNPBGEHFKBP__CTOR_OFFSET))(this, FAMHCMKDHNF, FBOBPCBMJCP);
	}

	::System::Void KDPBACEDGCE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPBGEHFKBP_KDPBACEDGCE_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPBGEHFKBP_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPBGEHFKBP_KEEAOKKEBJL_OFFSET))(this);
	}
};
