#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class DDICKALGJPD;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_FAOODLDFMOI_BLFAJCHCOCM_OFFSET UNITYSDK_OFFSET(0x14C272D0)
#define ABFLFKFCFHB_FAOODLDFMOI_GIHOCDBIPJG_OFFSET UNITYSDK_OFFSET(0x14C27340)
#define ABFLFKFCFHB_FAOODLDFMOI__CTOR_OFFSET UNITYSDK_OFFSET(0x14C272C0)

inline static constexpr unsigned int ABFLFKFCFHB_FAOODLDFMOI_TypeDefinitionIndex = 79081;

class ABFLFKFCFHB_FAOODLDFMOI : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::DDICKALGJPD*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FAOODLDFMOI__CTOR_OFFSET))(this);
	}

	::System::Void BLFAJCHCOCM(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FAOODLDFMOI_BLFAJCHCOCM_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void GIHOCDBIPJG(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FAOODLDFMOI_GIHOCDBIPJG_OFFSET))(this, FNBDDGINFIM);
	}
};
