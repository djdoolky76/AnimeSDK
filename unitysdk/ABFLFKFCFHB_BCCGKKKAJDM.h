#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NHOPKPMANKA;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_BCCGKKKAJDM_GKFJPAFOMOA_OFFSET UNITYSDK_OFFSET(0x1CE62450)
#define ABFLFKFCFHB_BCCGKKKAJDM_JCLCKFPHKCJ_OFFSET UNITYSDK_OFFSET(0x1CE623E0)
#define ABFLFKFCFHB_BCCGKKKAJDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE623D0)

inline static constexpr unsigned int ABFLFKFCFHB_BCCGKKKAJDM_TypeDefinitionIndex = 79073;

class ABFLFKFCFHB_BCCGKKKAJDM : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::NHOPKPMANKA*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_BCCGKKKAJDM__CTOR_OFFSET))(this);
	}

	::System::Void JCLCKFPHKCJ(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_BCCGKKKAJDM_JCLCKFPHKCJ_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void GKFJPAFOMOA(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_BCCGKKKAJDM_GKFJPAFOMOA_OFFSET))(this, FNBDDGINFIM);
	}
};
