#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define OBBINNCOCJL_MIOKBGEEFJE_DOMPLBCOBPA_OFFSET UNITYSDK_OFFSET(0x158EA2C0)
#define OBBINNCOCJL_MIOKBGEEFJE_LGCBCCLFCIM_OFFSET UNITYSDK_OFFSET(0x158EA2B0)
#define OBBINNCOCJL_MIOKBGEEFJE__CTOR_OFFSET UNITYSDK_OFFSET(0x158EA2A0)

inline static constexpr unsigned int OBBINNCOCJL_MIOKBGEEFJE_TypeDefinitionIndex = 89937;

class OBBINNCOCJL_MIOKBGEEFJE : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBINNCOCJL_MIOKBGEEFJE__CTOR_OFFSET))(this);
	}

	::System::Void LGCBCCLFCIM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_MIOKBGEEFJE_LGCBCCLFCIM_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void DOMPLBCOBPA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_MIOKBGEEFJE_DOMPLBCOBPA_OFFSET))(this, KGJJFADDCOI);
	}
};
