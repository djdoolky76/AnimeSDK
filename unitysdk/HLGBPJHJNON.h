#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define HLGBPJHJNON_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1305E710)
#define HLGBPJHJNON_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1305E5B0)
#define HLGBPJHJNON_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1305E690)
#define HLGBPJHJNON_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1305E570)
#define HLGBPJHJNON__CCTOR_OFFSET UNITYSDK_OFFSET(0x1305E600)
#define HLGBPJHJNON__CTOR_OFFSET UNITYSDK_OFFSET(0x1305E680)

inline static constexpr unsigned int HLGBPJHJNON_TypeDefinitionIndex = 96984;

class HLGBPJHJNON : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x9E; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLGBPJHJNON__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGBPJHJNON__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGBPJHJNON_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGBPJHJNON_GETCLASSID_OFFSET))(this);
	}

	static ::HLGBPJHJNON* GNKOMIEMKDG()
	{
		return ((::HLGBPJHJNON*(*)())((::PBYTE)hIl2Cpp + HLGBPJHJNON_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGBPJHJNON_DIOHMLKHOHL_OFFSET))(this);
	}
};
