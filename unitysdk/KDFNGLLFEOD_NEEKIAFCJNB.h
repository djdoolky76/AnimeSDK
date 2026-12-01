#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_NEEKIAFCJNB_MAJGMPMPGLE_OFFSET UNITYSDK_OFFSET(0x1B81D300)
#define KDFNGLLFEOD_NEEKIAFCJNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B81D2F0)

inline static constexpr unsigned int KDFNGLLFEOD_NEEKIAFCJNB_TypeDefinitionIndex = 45719;

class KDFNGLLFEOD_NEEKIAFCJNB : public ::System::Object
{
public:
	::System::Action* PJJCLAODKAD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_NEEKIAFCJNB__CTOR_OFFSET))(this);
	}

	::System::Void MAJGMPMPGLE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_NEEKIAFCJNB_MAJGMPMPGLE_OFFSET))(this, CEJDBPLDPBK);
	}
};
