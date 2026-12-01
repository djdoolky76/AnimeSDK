#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHEHEINMPND;
class MHPMMOIEKJJ;
namespace System { template <typename T> class Action_1; }

#define MHPMMOIEKJJ_CHGEFIHMJJP_IPFKMLGJJBH_OFFSET UNITYSDK_OFFSET(0x11D8FEE0)
#define MHPMMOIEKJJ_CHGEFIHMJJP__CTOR_OFFSET UNITYSDK_OFFSET(0x11D8FED0)

inline static constexpr unsigned int MHPMMOIEKJJ_CHGEFIHMJJP_TypeDefinitionIndex = 77299;

class MHPMMOIEKJJ_CHGEFIHMJJP : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* AJICOLNMHCO; // 0x10
	::MHPMMOIEKJJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_CHGEFIHMJJP__CTOR_OFFSET))(this);
	}

	::System::Void IPFKMLGJJBH(::System::Boolean MDIDIAOPKEI, ::LHEHEINMPND* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::LHEHEINMPND*))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_CHGEFIHMJJP_IPFKMLGJJBH_OFFSET))(this, MDIDIAOPKEI, KGJJFADDCOI);
	}
};
