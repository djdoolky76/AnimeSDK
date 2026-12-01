#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class KICKKMNCOMI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GIJABKADLKK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x13CA9B30)
#define GIJABKADLKK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x13CA99D0)
#define GIJABKADLKK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x13CA9BC0)
#define GIJABKADLKK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x13CA9960)
#define GIJABKADLKK__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CA9A20)
#define GIJABKADLKK__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA9AA0)

inline static constexpr unsigned int GIJABKADLKK_TypeDefinitionIndex = 95297;

class GIJABKADLKK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x8A; // 0x0
	::System::Collections::Generic::List_1<::KICKKMNCOMI*>* FMGNDKJHNCF; // 0x48
	::System::Boolean GMKDMCMJMJP; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIJABKADLKK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIJABKADLKK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIJABKADLKK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIJABKADLKK_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIJABKADLKK_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::GIJABKADLKK* GNKOMIEMKDG()
	{
		return ((::GIJABKADLKK*(*)())((::PBYTE)hIl2Cpp + GIJABKADLKK_GNKOMIEMKDG_OFFSET))();
	}
};
