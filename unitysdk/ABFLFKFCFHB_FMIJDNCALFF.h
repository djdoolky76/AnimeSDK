#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LHEHEINMPND;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_FMIJDNCALFF_CPGNKHFMDOE_OFFSET UNITYSDK_OFFSET(0x14489D50)
#define ABFLFKFCFHB_FMIJDNCALFF_JBNONFDMKPB_OFFSET UNITYSDK_OFFSET(0x14489DC0)
#define ABFLFKFCFHB_FMIJDNCALFF__CTOR_OFFSET UNITYSDK_OFFSET(0x14489D40)

inline static constexpr unsigned int ABFLFKFCFHB_FMIJDNCALFF_TypeDefinitionIndex = 79070;

class ABFLFKFCFHB_FMIJDNCALFF : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::LHEHEINMPND*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FMIJDNCALFF__CTOR_OFFSET))(this);
	}

	::System::Void CPGNKHFMDOE(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FMIJDNCALFF_CPGNKHFMDOE_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void JBNONFDMKPB(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_FMIJDNCALFF_JBNONFDMKPB_OFFSET))(this, FNBDDGINFIM);
	}
};
