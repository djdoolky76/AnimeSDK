#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/JBIBIJINJMH.h"

#define MFMEHAAKCHF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14F52F30)
#define MFMEHAAKCHF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14F52DD0)
#define MFMEHAAKCHF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14F52EB0)
#define MFMEHAAKCHF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14F52D80)
#define MFMEHAAKCHF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F52E20)
#define MFMEHAAKCHF__CTOR_OFFSET UNITYSDK_OFFSET(0x14F52EA0)

inline static constexpr unsigned int MFMEHAAKCHF_TypeDefinitionIndex = 42572;

class MFMEHAAKCHF : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x95; // 0x0
	::JBIBIJINJMH ALNONJICODD; // 0x48
	::System::Boolean ACGFALOONPG; // 0x4C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MFMEHAAKCHF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMEHAAKCHF__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMEHAAKCHF_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMEHAAKCHF_GETCLASSID_OFFSET))(this);
	}

	static ::MFMEHAAKCHF* GNKOMIEMKDG()
	{
		return ((::MFMEHAAKCHF*(*)())((::PBYTE)hIl2Cpp + MFMEHAAKCHF_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMEHAAKCHF_DIOHMLKHOHL_OFFSET))(this);
	}
};
