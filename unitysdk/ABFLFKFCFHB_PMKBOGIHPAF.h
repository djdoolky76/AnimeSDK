#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EKAFBBOMGJF;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_PMKBOGIHPAF_CJINDDMIANO_OFFSET UNITYSDK_OFFSET(0x13A5DE90)
#define ABFLFKFCFHB_PMKBOGIHPAF_NAIBFANOPDL_OFFSET UNITYSDK_OFFSET(0x13A5DE20)
#define ABFLFKFCFHB_PMKBOGIHPAF__CTOR_OFFSET UNITYSDK_OFFSET(0x13A5DE10)

inline static constexpr unsigned int ABFLFKFCFHB_PMKBOGIHPAF_TypeDefinitionIndex = 79078;

class ABFLFKFCFHB_PMKBOGIHPAF : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::EKAFBBOMGJF*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_PMKBOGIHPAF__CTOR_OFFSET))(this);
	}

	::System::Void NAIBFANOPDL(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_PMKBOGIHPAF_NAIBFANOPDL_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void CJINDDMIANO(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_PMKBOGIHPAF_CJINDDMIANO_OFFSET))(this, FNBDDGINFIM);
	}
};
