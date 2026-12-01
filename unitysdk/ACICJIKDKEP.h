#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

#define ACICJIKDKEP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14693990)
#define ACICJIKDKEP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x146937F0)
#define ACICJIKDKEP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14693910)
#define ACICJIKDKEP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x146938C0)
#define ACICJIKDKEP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14693840)
#define ACICJIKDKEP__CTOR_OFFSET UNITYSDK_OFFSET(0x14693900)

inline static constexpr unsigned int ACICJIKDKEP_TypeDefinitionIndex = 70791;

class ACICJIKDKEP : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x22D; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACICJIKDKEP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACICJIKDKEP__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACICJIKDKEP_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACICJIKDKEP_ONCLEAN_OFFSET))(this);
	}

	static ::ACICJIKDKEP* GNKOMIEMKDG()
	{
		return ((::ACICJIKDKEP*(*)())((::PBYTE)hIl2Cpp + ACICJIKDKEP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACICJIKDKEP_DIOHMLKHOHL_OFFSET))(this);
	}
};
