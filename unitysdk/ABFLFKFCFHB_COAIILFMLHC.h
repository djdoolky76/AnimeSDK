#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OHAMOFDLJNG;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_COAIILFMLHC_CLOBGFGLPFF_OFFSET UNITYSDK_OFFSET(0x14691260)
#define ABFLFKFCFHB_COAIILFMLHC_HDNAAMPEAIO_OFFSET UNITYSDK_OFFSET(0x146912D0)
#define ABFLFKFCFHB_COAIILFMLHC__CTOR_OFFSET UNITYSDK_OFFSET(0x14691250)

inline static constexpr unsigned int ABFLFKFCFHB_COAIILFMLHC_TypeDefinitionIndex = 79054;

class ABFLFKFCFHB_COAIILFMLHC : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::OHAMOFDLJNG*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_COAIILFMLHC__CTOR_OFFSET))(this);
	}

	::System::Void CLOBGFGLPFF(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_COAIILFMLHC_CLOBGFGLPFF_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void HDNAAMPEAIO(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_COAIILFMLHC_HDNAAMPEAIO_OFFSET))(this, FNBDDGINFIM);
	}
};
