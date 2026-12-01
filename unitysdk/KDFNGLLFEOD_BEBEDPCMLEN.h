#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_BEBEDPCMLEN_NJECKMDJBAN_OFFSET UNITYSDK_OFFSET(0x1C99AA90)
#define KDFNGLLFEOD_BEBEDPCMLEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99AA80)

inline static constexpr unsigned int KDFNGLLFEOD_BEBEDPCMLEN_TypeDefinitionIndex = 45727;

class KDFNGLLFEOD_BEBEDPCMLEN : public ::System::Object
{
public:
	::System::Action* PJJCLAODKAD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_BEBEDPCMLEN__CTOR_OFFSET))(this);
	}

	::System::Void NJECKMDJBAN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_BEBEDPCMLEN_NJECKMDJBAN_OFFSET))(this, CEJDBPLDPBK);
	}
};
