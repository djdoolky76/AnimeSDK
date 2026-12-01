#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_EKACCHLKBOO_DPFCLMGAHCP_OFFSET UNITYSDK_OFFSET(0x18F35B30)
#define KDFNGLLFEOD_EKACCHLKBOO__CTOR_OFFSET UNITYSDK_OFFSET(0x18F35B20)

inline static constexpr unsigned int KDFNGLLFEOD_EKACCHLKBOO_TypeDefinitionIndex = 45730;

class KDFNGLLFEOD_EKACCHLKBOO : public ::System::Object
{
public:
	::System::Action* GDNNCNNHOIB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_EKACCHLKBOO__CTOR_OFFSET))(this);
	}

	::System::Void DPFCLMGAHCP(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_EKACCHLKBOO_DPFCLMGAHCP_OFFSET))(this, CEJDBPLDPBK);
	}
};
