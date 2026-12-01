#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

#define CNAAGJGKIPI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x142D4B70)
#define CNAAGJGKIPI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x142D49C0)
#define CNAAGJGKIPI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x142D4AF0)
#define CNAAGJGKIPI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x142D4A90)
#define CNAAGJGKIPI__CCTOR_OFFSET UNITYSDK_OFFSET(0x142D4A10)
#define CNAAGJGKIPI__CTOR_OFFSET UNITYSDK_OFFSET(0x142D4AE0)

inline static constexpr unsigned int CNAAGJGKIPI_TypeDefinitionIndex = 47342;

class CNAAGJGKIPI : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x23C; // 0x0
	::System::UInt32 KPKENOIDOME; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CNAAGJGKIPI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAAGJGKIPI__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAAGJGKIPI_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAAGJGKIPI_ONCLEAN_OFFSET))(this);
	}

	static ::CNAAGJGKIPI* GNKOMIEMKDG()
	{
		return ((::CNAAGJGKIPI*(*)())((::PBYTE)hIl2Cpp + CNAAGJGKIPI_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNAAGJGKIPI_DIOHMLKHOHL_OFFSET))(this);
	}
};
