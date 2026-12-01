#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_GPCCEILNAHO_NNJLEAABKHA_OFFSET UNITYSDK_OFFSET(0x182B83B0)
#define KDFNGLLFEOD_GPCCEILNAHO__CTOR_OFFSET UNITYSDK_OFFSET(0x182B3D70)

inline static constexpr unsigned int KDFNGLLFEOD_GPCCEILNAHO_TypeDefinitionIndex = 45708;

class KDFNGLLFEOD_GPCCEILNAHO : public ::System::Object
{
public:
	::System::Action* PJJCLAODKAD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_GPCCEILNAHO__CTOR_OFFSET))(this);
	}

	::System::Void NNJLEAABKHA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_GPCCEILNAHO_NNJLEAABKHA_OFFSET))(this, CEJDBPLDPBK);
	}
};
