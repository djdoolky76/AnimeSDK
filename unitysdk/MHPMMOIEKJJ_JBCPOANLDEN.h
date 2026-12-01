#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHEHEINMPND;
class MHPMMOIEKJJ;
namespace System { template <typename T> class Action_1; }

#define MHPMMOIEKJJ_JBCPOANLDEN_ENEJAGEIJCM_OFFSET UNITYSDK_OFFSET(0x1D9FAED0)
#define MHPMMOIEKJJ_JBCPOANLDEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9FAEC0)

inline static constexpr unsigned int MHPMMOIEKJJ_JBCPOANLDEN_TypeDefinitionIndex = 77304;

class MHPMMOIEKJJ_JBCPOANLDEN : public ::System::Object
{
public:
	::System::Action_1<::LHEHEINMPND*>* KADPHBDJPPI; // 0x10
	::MHPMMOIEKJJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_JBCPOANLDEN__CTOR_OFFSET))(this);
	}

	::System::Void ENEJAGEIJCM(::System::Boolean MDIDIAOPKEI, ::LHEHEINMPND* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::LHEHEINMPND*))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_JBCPOANLDEN_ENEJAGEIJCM_OFFSET))(this, MDIDIAOPKEI, KGJJFADDCOI);
	}
};
