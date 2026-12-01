#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHEHEINMPND;
class MHPMMOIEKJJ;
namespace System { template <typename T> class Action_1; }

#define MHPMMOIEKJJ_FCMCDHBPPMH_IPFKMLGJJBH_OFFSET UNITYSDK_OFFSET(0x14266B40)
#define MHPMMOIEKJJ_FCMCDHBPPMH__CTOR_OFFSET UNITYSDK_OFFSET(0x14266B30)

inline static constexpr unsigned int MHPMMOIEKJJ_FCMCDHBPPMH_TypeDefinitionIndex = 77297;

class MHPMMOIEKJJ_FCMCDHBPPMH : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* AJICOLNMHCO; // 0x10
	::MHPMMOIEKJJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_FCMCDHBPPMH__CTOR_OFFSET))(this);
	}

	::System::Void IPFKMLGJJBH(::System::Boolean MDIDIAOPKEI, ::LHEHEINMPND* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::LHEHEINMPND*))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_FCMCDHBPPMH_IPFKMLGJJBH_OFFSET))(this, MDIDIAOPKEI, KGJJFADDCOI);
	}
};
