#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MFHGNLPBHDF;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define BODPGCEHALD_NGKELMHADIK_KFGDOHBAPJJ_OFFSET UNITYSDK_OFFSET(0x11506860)
#define BODPGCEHALD_NGKELMHADIK_MIBBAEKJKCN_OFFSET UNITYSDK_OFFSET(0x115068E0)
#define BODPGCEHALD_NGKELMHADIK__CTOR_OFFSET UNITYSDK_OFFSET(0x11506850)

inline static constexpr unsigned int BODPGCEHALD_NGKELMHADIK_TypeDefinitionIndex = 54533;

class BODPGCEHALD_NGKELMHADIK : public ::System::Object
{
public:
	::System::Action_1<::MFHGNLPBHDF*>* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODPGCEHALD_NGKELMHADIK__CTOR_OFFSET))(this);
	}

	::System::Void KFGDOHBAPJJ(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_NGKELMHADIK_KFGDOHBAPJJ_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void MIBBAEKJKCN(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_NGKELMHADIK_MIBBAEKJKCN_OFFSET))(this, OOFOCBNMLHG);
	}
};
