#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JECFLAHAAMP;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_KEOFHBJNGFH_MHAIAKOHNPE_OFFSET UNITYSDK_OFFSET(0x15CA7EF0)
#define HKLGMDKJBJG_KEOFHBJNGFH_OGLCMOBLDDO_OFFSET UNITYSDK_OFFSET(0x15CA7E80)
#define HKLGMDKJBJG_KEOFHBJNGFH__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA7E70)

inline static constexpr unsigned int HKLGMDKJBJG_KEOFHBJNGFH_TypeDefinitionIndex = 90844;

class HKLGMDKJBJG_KEOFHBJNGFH : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action_1<::JECFLAHAAMP*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_KEOFHBJNGFH__CTOR_OFFSET))(this);
	}

	::System::Void OGLCMOBLDDO(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_KEOFHBJNGFH_OGLCMOBLDDO_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void MHAIAKOHNPE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_KEOFHBJNGFH_MHAIAKOHNPE_OFFSET))(this, OOFOCBNMLHG);
	}
};
