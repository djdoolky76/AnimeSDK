#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define DGGGOGHELJA_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x19302270)
#define DGGGOGHELJA_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x19302110)
#define DGGGOGHELJA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x193021F0)
#define DGGGOGHELJA_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x193020D0)
#define DGGGOGHELJA__CCTOR_OFFSET UNITYSDK_OFFSET(0x19302160)
#define DGGGOGHELJA__CTOR_OFFSET UNITYSDK_OFFSET(0x193021E0)

inline static constexpr unsigned int DGGGOGHELJA_TypeDefinitionIndex = 53222;

class DGGGOGHELJA : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x93; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGGGOGHELJA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGGOGHELJA__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGGOGHELJA_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGGOGHELJA_GETCLASSID_OFFSET))(this);
	}

	static ::DGGGOGHELJA* GNKOMIEMKDG()
	{
		return ((::DGGGOGHELJA*(*)())((::PBYTE)hIl2Cpp + DGGGOGHELJA_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGGOGHELJA_DIOHMLKHOHL_OFFSET))(this);
	}
};
