#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GICNKMLMMBA_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x198B1390)
#define GICNKMLMMBA_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x198B1230)
#define GICNKMLMMBA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x198B1310)
#define GICNKMLMMBA_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x198B11E0)
#define GICNKMLMMBA__CCTOR_OFFSET UNITYSDK_OFFSET(0x198B1280)
#define GICNKMLMMBA__CTOR_OFFSET UNITYSDK_OFFSET(0x198B1300)

inline static constexpr unsigned int GICNKMLMMBA_TypeDefinitionIndex = 47538;

class GICNKMLMMBA : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x17; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* FOMCCGMAHMN; // 0x48
	::System::Collections::Generic::List_1<::System::Int32>* CLNNOJCGLHB; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GICNKMLMMBA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GICNKMLMMBA__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GICNKMLMMBA_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GICNKMLMMBA_GETCLASSID_OFFSET))(this);
	}

	static ::GICNKMLMMBA* GNKOMIEMKDG()
	{
		return ((::GICNKMLMMBA*(*)())((::PBYTE)hIl2Cpp + GICNKMLMMBA_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GICNKMLMMBA_DIOHMLKHOHL_OFFSET))(this);
	}
};
