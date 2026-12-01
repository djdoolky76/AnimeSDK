#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OGCEICEBELF;
namespace System { class Action; }

#define NLIHOEHICEJ_KEFNPJBPCPJ_JLCKFJIKKKD_OFFSET UNITYSDK_OFFSET(0xE54A280)
#define NLIHOEHICEJ_KEFNPJBPCPJ__CTOR_OFFSET UNITYSDK_OFFSET(0xE54A270)

inline static constexpr unsigned int NLIHOEHICEJ_KEFNPJBPCPJ_TypeDefinitionIndex = 39400;

class NLIHOEHICEJ_KEFNPJBPCPJ : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_KEFNPJBPCPJ__CTOR_OFFSET))(this);
	}

	::System::Void JLCKFJIKKKD(::OGCEICEBELF* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::OGCEICEBELF*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_KEFNPJBPCPJ_JLCKFJIKKKD_OFFSET))(this, KGJJFADDCOI);
	}
};
