#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NKNOABFCNPI;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define OBBINNCOCJL_BBJEPMMAOAD_HNGAGAJHHFI_OFFSET UNITYSDK_OFFSET(0x11838110)
#define OBBINNCOCJL_BBJEPMMAOAD_MICNKLPLIPF_OFFSET UNITYSDK_OFFSET(0x118382F0)
#define OBBINNCOCJL_BBJEPMMAOAD__CTOR_OFFSET UNITYSDK_OFFSET(0x11838100)

inline static constexpr unsigned int OBBINNCOCJL_BBJEPMMAOAD_TypeDefinitionIndex = 89941;

class OBBINNCOCJL_BBJEPMMAOAD : public ::System::Object
{
public:
	::NKNOABFCNPI* PHHDCIKMJBO; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::System::Action_1<::System::Int32>* BIOHJAKCKMP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBINNCOCJL_BBJEPMMAOAD__CTOR_OFFSET))(this);
	}

	::System::Void HNGAGAJHHFI(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_BBJEPMMAOAD_HNGAGAJHHFI_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void MICNKLPLIPF(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OBBINNCOCJL_BBJEPMMAOAD_MICNKLPLIPF_OFFSET))(this, KGJJFADDCOI);
	}
};
