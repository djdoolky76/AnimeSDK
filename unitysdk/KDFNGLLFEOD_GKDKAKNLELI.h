#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KDFNGLLFEOD_GKDKAKNLELI_AHFMBOCDBIH_OFFSET UNITYSDK_OFFSET(0x181314C0)
#define KDFNGLLFEOD_GKDKAKNLELI_LAJEMMFIACK_OFFSET UNITYSDK_OFFSET(0x181314B0)
#define KDFNGLLFEOD_GKDKAKNLELI__CTOR_OFFSET UNITYSDK_OFFSET(0x181314A0)

inline static constexpr unsigned int KDFNGLLFEOD_GKDKAKNLELI_TypeDefinitionIndex = 45716;

class KDFNGLLFEOD_GKDKAKNLELI : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* GDNNCNNHOIB; // 0x18
	::System::UInt32 NPEBDKCKMOI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_GKDKAKNLELI__CTOR_OFFSET))(this);
	}

	::System::Void LAJEMMFIACK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_GKDKAKNLELI_LAJEMMFIACK_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void AHFMBOCDBIH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_GKDKAKNLELI_AHFMBOCDBIH_OFFSET))(this, CEJDBPLDPBK);
	}
};
