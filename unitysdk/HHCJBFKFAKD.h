#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define HHCJBFKFAKD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x18C077F0)
#define HHCJBFKFAKD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x18C07690)
#define HHCJBFKFAKD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x18C07770)
#define HHCJBFKFAKD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x18C07650)
#define HHCJBFKFAKD__CCTOR_OFFSET UNITYSDK_OFFSET(0x18C076E0)
#define HHCJBFKFAKD__CTOR_OFFSET UNITYSDK_OFFSET(0x18C07760)

inline static constexpr unsigned int HHCJBFKFAKD_TypeDefinitionIndex = 51504;

class HHCJBFKFAKD : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xE9; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHCJBFKFAKD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHCJBFKFAKD__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHCJBFKFAKD_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHCJBFKFAKD_GETCLASSID_OFFSET))(this);
	}

	static ::HHCJBFKFAKD* GNKOMIEMKDG()
	{
		return ((::HHCJBFKFAKD*(*)())((::PBYTE)hIl2Cpp + HHCJBFKFAKD_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHCJBFKFAKD_DIOHMLKHOHL_OFFSET))(this);
	}
};
