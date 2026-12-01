#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_OHFNFCKIEFD_IDPOCCFBPPJ_OFFSET UNITYSDK_OFFSET(0xFF23BD0)
#define KDFNGLLFEOD_OHFNFCKIEFD_PBALDAPBNOO_OFFSET UNITYSDK_OFFSET(0xFF23BC0)
#define KDFNGLLFEOD_OHFNFCKIEFD__CTOR_OFFSET UNITYSDK_OFFSET(0xFF23BB0)

inline static constexpr unsigned int KDFNGLLFEOD_OHFNFCKIEFD_TypeDefinitionIndex = 45717;

class KDFNGLLFEOD_OHFNFCKIEFD : public ::System::Object
{
public:
	::System::Action* GDNNCNNHOIB; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_OHFNFCKIEFD__CTOR_OFFSET))(this);
	}

	::System::Void PBALDAPBNOO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_OHFNFCKIEFD_PBALDAPBNOO_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void IDPOCCFBPPJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_OHFNFCKIEFD_IDPOCCFBPPJ_OFFSET))(this, CEJDBPLDPBK);
	}
};
