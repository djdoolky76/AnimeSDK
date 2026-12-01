#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FOCEFLFMLAE;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_INOHNJHEOMA_DGPGJJMHEJK_OFFSET UNITYSDK_OFFSET(0x11659DF0)
#define HKLGMDKJBJG_INOHNJHEOMA_EKHKFLKBNFP_OFFSET UNITYSDK_OFFSET(0x11659E00)
#define HKLGMDKJBJG_INOHNJHEOMA__CTOR_OFFSET UNITYSDK_OFFSET(0x11659DE0)

inline static constexpr unsigned int HKLGMDKJBJG_INOHNJHEOMA_TypeDefinitionIndex = 90815;

class HKLGMDKJBJG_INOHNJHEOMA : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action_1<::FOCEFLFMLAE*>* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_INOHNJHEOMA__CTOR_OFFSET))(this);
	}

	::System::Void DGPGJJMHEJK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_INOHNJHEOMA_DGPGJJMHEJK_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void EKHKFLKBNFP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_INOHNJHEOMA_EKHKFLKBNFP_OFFSET))(this, KGJJFADDCOI);
	}
};
