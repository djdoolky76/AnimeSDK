#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class GIAOGFILBGB;

#define FPLKKALAANA_APHFLLNJCNO_OFFSET UNITYSDK_OFFSET(0x13B72900)
#define FPLKKALAANA_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x13B72870)
#define FPLKKALAANA_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x13B72790)
#define FPLKKALAANA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x13B729D0)
#define FPLKKALAANA_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x13B72740)
#define FPLKKALAANA__CCTOR_OFFSET UNITYSDK_OFFSET(0x13B727E0)
#define FPLKKALAANA__CTOR_OFFSET UNITYSDK_OFFSET(0x13B72860)

inline static constexpr unsigned int FPLKKALAANA_TypeDefinitionIndex = 45206;

class FPLKKALAANA : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xA8; // 0x0
	::GIAOGFILBGB* AOMFFBGNHOK; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPLKKALAANA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLKKALAANA__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLKKALAANA_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLKKALAANA_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLKKALAANA_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Int32 APHFLLNJCNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLKKALAANA_APHFLLNJCNO_OFFSET))(this);
	}

	static ::FPLKKALAANA* GNKOMIEMKDG()
	{
		return ((::FPLKKALAANA*(*)())((::PBYTE)hIl2Cpp + FPLKKALAANA_GNKOMIEMKDG_OFFSET))();
	}
};
