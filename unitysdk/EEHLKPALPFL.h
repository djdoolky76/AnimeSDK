#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/BJOFNEFIAOF.h"
#include "unitysdk/OIADNFHFJMC.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EEHLKPALPFL_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1BABB990)
#define EEHLKPALPFL_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1BABB700)
#define EEHLKPALPFL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1BABBA20)
#define EEHLKPALPFL_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1BABB2B0)
#define EEHLKPALPFL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BABB750)
#define EEHLKPALPFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1BABB7D0)

inline static constexpr unsigned int EEHLKPALPFL_TypeDefinitionIndex = 95484;

class EEHLKPALPFL : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xE2; // 0x0
	::System::Collections::Generic::Dictionary_2<::BJOFNEFIAOF, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* KFNOMFFGLFN; // 0x48
	::System::Collections::Generic::Dictionary_2<::BJOFNEFIAOF, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* MJPFEPLPPPP; // 0x50
	::System::Collections::Generic::Dictionary_2<::BJOFNEFIAOF, ::OIADNFHFJMC>* KCLHAOPGNEI; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEHLKPALPFL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHLKPALPFL__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHLKPALPFL_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHLKPALPFL_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEHLKPALPFL_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::EEHLKPALPFL* GNKOMIEMKDG()
	{
		return ((::EEHLKPALPFL*(*)())((::PBYTE)hIl2Cpp + EEHLKPALPFL_GNKOMIEMKDG_OFFSET))();
	}
};
