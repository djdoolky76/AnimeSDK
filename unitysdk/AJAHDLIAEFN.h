#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Vector2.h"

class MGLDPCIPOJM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AJAHDLIAEFN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1578C430)
#define AJAHDLIAEFN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1578C120)
#define AJAHDLIAEFN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1578C3B0)
#define AJAHDLIAEFN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1578BFB0)
#define AJAHDLIAEFN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1578C170)
#define AJAHDLIAEFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1578C1F0)

inline static constexpr unsigned int AJAHDLIAEFN_TypeDefinitionIndex = 75000;

class AJAHDLIAEFN : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x19; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* HDBPOBOBDMN; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MGLDPCIPOJM*>* LBBDPMADCCF; // 0x50
	::System::String* LHPNKLEFDLP; // 0x58
	::System::Collections::Generic::HashSet_1<::System::String*>* BEEDIFPNJKN; // 0x60
	::System::Single GLDJPPFDCMP; // 0x68
	::UnityEngine::Vector2 KMCDJCNDCEF; // 0x6C
	::System::Boolean JEDOHOAFHBK; // 0x74

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJAHDLIAEFN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAHDLIAEFN__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAHDLIAEFN_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAHDLIAEFN_GETCLASSID_OFFSET))(this);
	}

	static ::AJAHDLIAEFN* GNKOMIEMKDG()
	{
		return ((::AJAHDLIAEFN*(*)())((::PBYTE)hIl2Cpp + AJAHDLIAEFN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAHDLIAEFN_DIOHMLKHOHL_OFFSET))(this);
	}
};
