#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KOMDLDFIOJE_KDAGMJOICEO_ABPEJHMLNNH_OFFSET UNITYSDK_OFFSET(0x183B1930)
#define KOMDLDFIOJE_KDAGMJOICEO_EHFBFBCLMCO_OFFSET UNITYSDK_OFFSET(0x183B1940)
#define KOMDLDFIOJE_KDAGMJOICEO__CTOR_OFFSET UNITYSDK_OFFSET(0x183B1920)

inline static constexpr unsigned int KOMDLDFIOJE_KDAGMJOICEO_TypeDefinitionIndex = 88023;

class KOMDLDFIOJE_KDAGMJOICEO : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_KDAGMJOICEO__CTOR_OFFSET))(this);
	}

	::System::Void ABPEJHMLNNH(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_KDAGMJOICEO_ABPEJHMLNNH_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void EHFBFBCLMCO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_KDAGMJOICEO_EHFBFBCLMCO_OFFSET))(this, OOFOCBNMLHG);
	}
};
