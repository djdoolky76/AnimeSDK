#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define EEOPKLPJFEO_JKBGOJBLMAM_GIPCLDEKMAA_OFFSET UNITYSDK_OFFSET(0x160FE870)
#define EEOPKLPJFEO_JKBGOJBLMAM_LLBLGBDKPAD_OFFSET UNITYSDK_OFFSET(0x160FE860)
#define EEOPKLPJFEO_JKBGOJBLMAM__CTOR_OFFSET UNITYSDK_OFFSET(0x160FE850)

inline static constexpr unsigned int EEOPKLPJFEO_JKBGOJBLMAM_TypeDefinitionIndex = 67634;

class EEOPKLPJFEO_JKBGOJBLMAM : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_JKBGOJBLMAM__CTOR_OFFSET))(this);
	}

	::System::Void LLBLGBDKPAD(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_JKBGOJBLMAM_LLBLGBDKPAD_OFFSET))(this, MCEDDBJIHHF);
	}

	::System::Void GIPCLDEKMAA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_JKBGOJBLMAM_GIPCLDEKMAA_OFFSET))(this, KGJJFADDCOI);
	}
};
