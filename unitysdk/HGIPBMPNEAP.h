#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/OKBGGPJKCBM.h"

class BKKJOMNAPFB;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGIPBMPNEAP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x173DF4E0)
#define HGIPBMPNEAP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x173DF400)
#define HGIPBMPNEAP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x173DF570)
#define HGIPBMPNEAP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x173DF200)
#define HGIPBMPNEAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x173DF450)
#define HGIPBMPNEAP__CTOR_OFFSET UNITYSDK_OFFSET(0x173DF4D0)

inline static constexpr unsigned int HGIPBMPNEAP_TypeDefinitionIndex = 75669;

class HGIPBMPNEAP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x38; // 0x0
	::System::Collections::Generic::Dictionary_2<::OKBGGPJKCBM, ::BKKJOMNAPFB*>* HCMFJGFNCKB; // 0x48
	::System::Boolean HECFENNBCOB; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGIPBMPNEAP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIPBMPNEAP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIPBMPNEAP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIPBMPNEAP_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIPBMPNEAP_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::HGIPBMPNEAP* GNKOMIEMKDG()
	{
		return ((::HGIPBMPNEAP*(*)())((::PBYTE)hIl2Cpp + HGIPBMPNEAP_GNKOMIEMKDG_OFFSET))();
	}
};
