#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MLNDJDMBDMI;
namespace System { class Action; }

#define DBBHIBABINO_MOLCFBPDLEJ_CBBGKDDFIGJ_OFFSET UNITYSDK_OFFSET(0x1325AAE0)
#define DBBHIBABINO_MOLCFBPDLEJ_KMFFICJLCFE_OFFSET UNITYSDK_OFFSET(0x1325AAF0)
#define DBBHIBABINO_MOLCFBPDLEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1325AAD0)

inline static constexpr unsigned int DBBHIBABINO_MOLCFBPDLEJ_TypeDefinitionIndex = 42404;

class DBBHIBABINO_MOLCFBPDLEJ : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHIBABINO_MOLCFBPDLEJ__CTOR_OFFSET))(this);
	}

	::System::Void CBBGKDDFIGJ(::MLNDJDMBDMI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MLNDJDMBDMI*))((::PBYTE)hIl2Cpp + DBBHIBABINO_MOLCFBPDLEJ_CBBGKDDFIGJ_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void KMFFICJLCFE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBBHIBABINO_MOLCFBPDLEJ_KMFFICJLCFE_OFFSET))(this, OOFOCBNMLHG);
	}
};
