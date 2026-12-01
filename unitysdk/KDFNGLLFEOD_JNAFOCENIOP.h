#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_JNAFOCENIOP_FOMJIGDONEK_OFFSET UNITYSDK_OFFSET(0x182B83C0)
#define KDFNGLLFEOD_JNAFOCENIOP__CTOR_OFFSET UNITYSDK_OFFSET(0x182B4770)

inline static constexpr unsigned int KDFNGLLFEOD_JNAFOCENIOP_TypeDefinitionIndex = 45728;

class KDFNGLLFEOD_JNAFOCENIOP : public ::System::Object
{
public:
	::System::Action* PJJCLAODKAD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_JNAFOCENIOP__CTOR_OFFSET))(this);
	}

	::System::Void FOMJIGDONEK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_JNAFOCENIOP_FOMJIGDONEK_OFFSET))(this, CEJDBPLDPBK);
	}
};
