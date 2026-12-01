#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define JAJLIAFHAHO_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1CB74BF0)
#define JAJLIAFHAHO_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1CB74A90)
#define JAJLIAFHAHO_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1CB74B70)
#define JAJLIAFHAHO_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1CB74A50)
#define JAJLIAFHAHO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB74AE0)
#define JAJLIAFHAHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB74B60)

inline static constexpr unsigned int JAJLIAFHAHO_TypeDefinitionIndex = 55118;

class JAJLIAFHAHO : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xB0; // 0x0
	::System::Boolean BGLMELBCOFH; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAJLIAFHAHO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJLIAFHAHO__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJLIAFHAHO_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJLIAFHAHO_GETCLASSID_OFFSET))(this);
	}

	static ::JAJLIAFHAHO* GNKOMIEMKDG()
	{
		return ((::JAJLIAFHAHO*(*)())((::PBYTE)hIl2Cpp + JAJLIAFHAHO_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAJLIAFHAHO_DIOHMLKHOHL_OFFSET))(this);
	}
};
