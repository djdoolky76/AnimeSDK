#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFOCAENPJMM;
class KNDFNJCICKA;
class NCPNJEMGJJN;
namespace System { template <typename T1, typename T2> class Action_2; }

#define BFOCAENPJMM_JIFBHKCMGAH_IACOPEFBAFA_OFFSET UNITYSDK_OFFSET(0x142061E0)
#define BFOCAENPJMM_JIFBHKCMGAH_MJGADECPMNH_OFFSET UNITYSDK_OFFSET(0x142062A0)
#define BFOCAENPJMM_JIFBHKCMGAH__CTOR_OFFSET UNITYSDK_OFFSET(0x142061D0)

inline static constexpr unsigned int BFOCAENPJMM_JIFBHKCMGAH_TypeDefinitionIndex = 91568;

class BFOCAENPJMM_JIFBHKCMGAH : public ::System::Object
{
public:
	::BFOCAENPJMM* FNBOEMNMCMG; // 0x10
	::System::Action_2<::System::Boolean, ::NCPNJEMGJJN*>* MFJDDAMMHLM; // 0x18
	::System::Int32 JGBBNPNOLIE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_JIFBHKCMGAH__CTOR_OFFSET))(this);
	}

	::System::Void IACOPEFBAFA(::KNDFNJCICKA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::KNDFNJCICKA*))((::PBYTE)hIl2Cpp + BFOCAENPJMM_JIFBHKCMGAH_IACOPEFBAFA_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void MJGADECPMNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_JIFBHKCMGAH_MJGADECPMNH_OFFSET))(this);
	}
};
