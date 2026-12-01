#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class IBEIKDJHIMN_LKELFBFEKEA;
class NBFIHADPPIA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IBEIKDJHIMN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17410C10)
#define IBEIKDJHIMN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17410A90)
#define IBEIKDJHIMN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17410CA0)
#define IBEIKDJHIMN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17410A20)
#define IBEIKDJHIMN__CCTOR_OFFSET UNITYSDK_OFFSET(0x17410AE0)
#define IBEIKDJHIMN__CTOR_OFFSET UNITYSDK_OFFSET(0x17410B60)

inline static constexpr unsigned int IBEIKDJHIMN_TypeDefinitionIndex = 75341;

class IBEIKDJHIMN : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x4D; // 0x0
	::IBEIKDJHIMN_LKELFBFEKEA* HFPALBLPPOO; // 0x48
	::System::Collections::Generic::List_1<::NBFIHADPPIA*>* FAKJDKDDCCP; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IBEIKDJHIMN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEIKDJHIMN__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEIKDJHIMN_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEIKDJHIMN_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEIKDJHIMN_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::IBEIKDJHIMN* GNKOMIEMKDG()
	{
		return ((::IBEIKDJHIMN*(*)())((::PBYTE)hIl2Cpp + IBEIKDJHIMN_GNKOMIEMKDG_OFFSET))();
	}
};
