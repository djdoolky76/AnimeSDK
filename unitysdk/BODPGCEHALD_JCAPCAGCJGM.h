#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BODPGCEHALD_JCAPCAGCJGM_HLHNNILGNDP_OFFSET UNITYSDK_OFFSET(0x115067E0)
#define BODPGCEHALD_JCAPCAGCJGM_NODDEGOIFBB_OFFSET UNITYSDK_OFFSET(0x115067D0)
#define BODPGCEHALD_JCAPCAGCJGM__CTOR_OFFSET UNITYSDK_OFFSET(0x115067C0)

inline static constexpr unsigned int BODPGCEHALD_JCAPCAGCJGM_TypeDefinitionIndex = 54538;

class BODPGCEHALD_JCAPCAGCJGM : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODPGCEHALD_JCAPCAGCJGM__CTOR_OFFSET))(this);
	}

	::System::Void NODDEGOIFBB(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_JCAPCAGCJGM_NODDEGOIFBB_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HLHNNILGNDP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_JCAPCAGCJGM_HLHNNILGNDP_OFFSET))(this, KGJJFADDCOI);
	}
};
