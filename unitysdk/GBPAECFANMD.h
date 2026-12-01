#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define GBPAECFANMD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17DF9030)
#define GBPAECFANMD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17DF8F50)
#define GBPAECFANMD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17DF90C0)
#define GBPAECFANMD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17DF8F10)
#define GBPAECFANMD__CCTOR_OFFSET UNITYSDK_OFFSET(0x17DF8FA0)
#define GBPAECFANMD__CTOR_OFFSET UNITYSDK_OFFSET(0x17DF9020)

inline static constexpr unsigned int GBPAECFANMD_TypeDefinitionIndex = 90890;

class GBPAECFANMD : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xDD; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBPAECFANMD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPAECFANMD__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPAECFANMD_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPAECFANMD_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPAECFANMD_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::GBPAECFANMD* GNKOMIEMKDG()
	{
		return ((::GBPAECFANMD*(*)())((::PBYTE)hIl2Cpp + GBPAECFANMD_GNKOMIEMKDG_OFFSET))();
	}
};
