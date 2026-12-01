#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_EJHDFOBMJCN_EJNLKCBBBNC_OFFSET UNITYSDK_OFFSET(0x17940A90)
#define KDFNGLLFEOD_EJHDFOBMJCN__CTOR_OFFSET UNITYSDK_OFFSET(0x17940A80)

inline static constexpr unsigned int KDFNGLLFEOD_EJHDFOBMJCN_TypeDefinitionIndex = 45724;

class KDFNGLLFEOD_EJHDFOBMJCN : public ::System::Object
{
public:
	::System::Action* PJJCLAODKAD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_EJHDFOBMJCN__CTOR_OFFSET))(this);
	}

	::System::Void EJNLKCBBBNC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_EJHDFOBMJCN_EJNLKCBBBNC_OFFSET))(this, CEJDBPLDPBK);
	}
};
