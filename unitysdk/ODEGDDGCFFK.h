#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define ODEGDDGCFFK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14892160)
#define ODEGDDGCFFK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14892000)
#define ODEGDDGCFFK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x148920E0)
#define ODEGDDGCFFK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14891FC0)
#define ODEGDDGCFFK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14892050)
#define ODEGDDGCFFK__CTOR_OFFSET UNITYSDK_OFFSET(0x148920D0)

inline static constexpr unsigned int ODEGDDGCFFK_TypeDefinitionIndex = 76693;

class ODEGDDGCFFK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x6; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ODEGDDGCFFK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEGDDGCFFK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEGDDGCFFK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEGDDGCFFK_GETCLASSID_OFFSET))(this);
	}

	static ::ODEGDDGCFFK* GNKOMIEMKDG()
	{
		return ((::ODEGDDGCFFK*(*)())((::PBYTE)hIl2Cpp + ODEGDDGCFFK_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODEGDDGCFFK_DIOHMLKHOHL_OFFSET))(this);
	}
};
