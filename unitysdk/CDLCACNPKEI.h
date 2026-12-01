#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class DFBDLAHCPOK;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDLCACNPKEI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1B591030)
#define CDLCACNPKEI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1B590EC0)
#define CDLCACNPKEI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1B5910C0)
#define CDLCACNPKEI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1B590E20)
#define CDLCACNPKEI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B590F10)
#define CDLCACNPKEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B590F90)

inline static constexpr unsigned int CDLCACNPKEI_TypeDefinitionIndex = 94305;

class CDLCACNPKEI : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x50; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::DFBDLAHCPOK*>* CENCCJDNDMH; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDLCACNPKEI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDLCACNPKEI__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDLCACNPKEI_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDLCACNPKEI_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDLCACNPKEI_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::CDLCACNPKEI* GNKOMIEMKDG()
	{
		return ((::CDLCACNPKEI*(*)())((::PBYTE)hIl2Cpp + CDLCACNPKEI_GNKOMIEMKDG_OFFSET))();
	}
};
