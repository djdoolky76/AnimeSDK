#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NKNOABFCNPI;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define OBBINNCOCJL_INOKJMKMHJK_MNCBLLICHEN_OFFSET UNITYSDK_OFFSET(0x118383D0)
#define OBBINNCOCJL_INOKJMKMHJK_PMJIAEIOAFC_OFFSET UNITYSDK_OFFSET(0x118384E0)
#define OBBINNCOCJL_INOKJMKMHJK__CTOR_OFFSET UNITYSDK_OFFSET(0x118383C0)

inline static constexpr unsigned int OBBINNCOCJL_INOKJMKMHJK_TypeDefinitionIndex = 89936;

class OBBINNCOCJL_INOKJMKMHJK : public ::System::Object
{
public:
	::NKNOABFCNPI* PHHDCIKMJBO; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::System::Action_1<::System::Int32>* BIOHJAKCKMP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBINNCOCJL_INOKJMKMHJK__CTOR_OFFSET))(this);
	}

	::System::Void MNCBLLICHEN(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_INOKJMKMHJK_MNCBLLICHEN_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void PMJIAEIOAFC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_INOKJMKMHJK_PMJIAEIOAFC_OFFSET))(this, KGJJFADDCOI);
	}
};
