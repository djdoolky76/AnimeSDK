#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class MEFOOHMCOBI;

#define NAGIJCMJCHJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15FA90C0)
#define NAGIJCMJCHJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15FA8F60)
#define NAGIJCMJCHJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15FA9040)
#define NAGIJCMJCHJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15FA8F20)
#define NAGIJCMJCHJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FA8FB0)
#define NAGIJCMJCHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15FA9030)

inline static constexpr unsigned int NAGIJCMJCHJ_TypeDefinitionIndex = 83713;

class NAGIJCMJCHJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x5; // 0x0
	::MEFOOHMCOBI* FBGDEIGEPGI; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAGIJCMJCHJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAGIJCMJCHJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAGIJCMJCHJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAGIJCMJCHJ_GETCLASSID_OFFSET))(this);
	}

	static ::NAGIJCMJCHJ* GNKOMIEMKDG()
	{
		return ((::NAGIJCMJCHJ*(*)())((::PBYTE)hIl2Cpp + NAGIJCMJCHJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAGIJCMJCHJ_DIOHMLKHOHL_OFFSET))(this);
	}
};
