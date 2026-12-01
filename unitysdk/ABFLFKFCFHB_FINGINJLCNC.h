#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LMDIDKNJDJJ;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_FINGINJLCNC_GFGEHMFMMHG_OFFSET UNITYSDK_OFFSET(0x1CE624E0)
#define ABFLFKFCFHB_FINGINJLCNC_HBBIKIODACG_OFFSET UNITYSDK_OFFSET(0x1CE62550)
#define ABFLFKFCFHB_FINGINJLCNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE624D0)

inline static constexpr unsigned int ABFLFKFCFHB_FINGINJLCNC_TypeDefinitionIndex = 79087;

class ABFLFKFCFHB_FINGINJLCNC : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::LMDIDKNJDJJ*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FINGINJLCNC__CTOR_OFFSET))(this);
	}

	::System::Void GFGEHMFMMHG(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FINGINJLCNC_GFGEHMFMMHG_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void HBBIKIODACG(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FINGINJLCNC_HBBIKIODACG_OFFSET))(this, FNBDDGINFIM);
	}
};
