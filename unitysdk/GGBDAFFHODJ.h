#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GGBDAFFHODJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x198A07A0)
#define GGBDAFFHODJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x198A0640)
#define GGBDAFFHODJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x198A0720)
#define GGBDAFFHODJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x198A05B0)
#define GGBDAFFHODJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x198A0690)
#define GGBDAFFHODJ__CTOR_OFFSET UNITYSDK_OFFSET(0x198A0710)

inline static constexpr unsigned int GGBDAFFHODJ_TypeDefinitionIndex = 64865;

class GGBDAFFHODJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x48; // 0x0
	::System::Collections::Generic::HashSet_1<::System::UInt32>* APLGBONIMNK; // 0x48
	::System::Boolean KLBPHFICKBM; // 0x50
	::System::Boolean ILDHFNJPLBH; // 0x51

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGBDAFFHODJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBDAFFHODJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBDAFFHODJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBDAFFHODJ_GETCLASSID_OFFSET))(this);
	}

	static ::GGBDAFFHODJ* GNKOMIEMKDG()
	{
		return ((::GGBDAFFHODJ*(*)())((::PBYTE)hIl2Cpp + GGBDAFFHODJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBDAFFHODJ_DIOHMLKHOHL_OFFSET))(this);
	}
};
