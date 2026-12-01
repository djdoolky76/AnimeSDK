#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADPFGJFBHAG;
class CAJPOMFEFDH;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_DACCGGMBBPM_PJACLINGFPD_OFFSET UNITYSDK_OFFSET(0x13A5DD70)
#define ABFLFKFCFHB_DACCGGMBBPM__CTOR_OFFSET UNITYSDK_OFFSET(0x13A5DD60)

inline static constexpr unsigned int ABFLFKFCFHB_DACCGGMBBPM_TypeDefinitionIndex = 79080;

class ABFLFKFCFHB_DACCGGMBBPM : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::ADPFGJFBHAG*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_DACCGGMBBPM__CTOR_OFFSET))(this);
	}

	::System::Void PJACLINGFPD(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_DACCGGMBBPM_PJACLINGFPD_OFFSET))(this, FNBDDGINFIM);
	}
};
