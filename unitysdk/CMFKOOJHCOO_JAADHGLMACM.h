#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define CMFKOOJHCOO_JAADHGLMACM_BLOOOKNGMEH_OFFSET UNITYSDK_OFFSET(0x15E967E0)
#define CMFKOOJHCOO_JAADHGLMACM__CTOR_OFFSET UNITYSDK_OFFSET(0x15E967D0)

inline static constexpr unsigned int CMFKOOJHCOO_JAADHGLMACM_TypeDefinitionIndex = 89309;

class CMFKOOJHCOO_JAADHGLMACM : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_JAADHGLMACM__CTOR_OFFSET))(this);
	}

	::System::Void BLOOOKNGMEH(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_JAADHGLMACM_BLOOOKNGMEH_OFFSET))(this, KGJJFADDCOI);
	}
};
