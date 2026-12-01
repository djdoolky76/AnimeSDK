#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_DKGGFDGDGGI_EGAEHCGNLHK_OFFSET UNITYSDK_OFFSET(0x18F35B10)
#define KDFNGLLFEOD_DKGGFDGDGGI__CTOR_OFFSET UNITYSDK_OFFSET(0x18F35B00)

inline static constexpr unsigned int KDFNGLLFEOD_DKGGFDGDGGI_TypeDefinitionIndex = 45710;

class KDFNGLLFEOD_DKGGFDGDGGI : public ::System::Object
{
public:
	::System::Action* PJJCLAODKAD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_DKGGFDGDGGI__CTOR_OFFSET))(this);
	}

	::System::Void EGAEHCGNLHK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_DKGGFDGDGGI_EGAEHCGNLHK_OFFSET))(this, CEJDBPLDPBK);
	}
};
