#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define LEIDGGFFEPD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x168F5AC0)
#define LEIDGGFFEPD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x168F5960)
#define LEIDGGFFEPD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x168F5A40)
#define LEIDGGFFEPD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x168F5920)
#define LEIDGGFFEPD__CCTOR_OFFSET UNITYSDK_OFFSET(0x168F59B0)
#define LEIDGGFFEPD__CTOR_OFFSET UNITYSDK_OFFSET(0x168F5A30)

inline static constexpr unsigned int LEIDGGFFEPD_TypeDefinitionIndex = 78972;

class LEIDGGFFEPD : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xB7; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEIDGGFFEPD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIDGGFFEPD__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIDGGFFEPD_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIDGGFFEPD_GETCLASSID_OFFSET))(this);
	}

	static ::LEIDGGFFEPD* GNKOMIEMKDG()
	{
		return ((::LEIDGGFFEPD*(*)())((::PBYTE)hIl2Cpp + LEIDGGFFEPD_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIDGGFFEPD_DIOHMLKHOHL_OFFSET))(this);
	}
};
