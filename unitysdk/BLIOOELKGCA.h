#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/PAJONFIMCHG_FFNGOKFNHHP.h"
#include "unitysdk/MoleMole/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class ICollection_1; }

#define BLIOOELKGCA_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16781450)
#define BLIOOELKGCA_DOOGHPHFMHA_OFFSET UNITYSDK_OFFSET(0x16780F30)
#define BLIOOELKGCA_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x16780E50)
#define BLIOOELKGCA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x167813D0)
#define BLIOOELKGCA_IDBGFICJHLH_OFFSET UNITYSDK_OFFSET(0x16781310)
#define BLIOOELKGCA_JOJDFFPMKAM_OFFSET UNITYSDK_OFFSET(0x16781360)
#define BLIOOELKGCA_OCEBKBBCIDM_OFFSET UNITYSDK_OFFSET(0x16780FA0)
#define BLIOOELKGCA_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x16780E00)
#define BLIOOELKGCA__CCTOR_OFFSET UNITYSDK_OFFSET(0x16780EA0)
#define BLIOOELKGCA__CTOR_OFFSET UNITYSDK_OFFSET(0x16780F20)

inline static constexpr unsigned int BLIOOELKGCA_TypeDefinitionIndex = 44563;

class BLIOOELKGCA : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xB9; // 0x0
	::PAJONFIMCHG_FFNGOKFNHHP HNFGAHNFFNI; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLIOOELKGCA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIOOELKGCA__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIOOELKGCA_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIOOELKGCA_GETCLASSID_OFFSET))(this);
	}

	::System::Void DOOGHPHFMHA(::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + BLIOOELKGCA_DOOGHPHFMHA_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void OCEBKBBCIDM(::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>* JIABBLMPECO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>*))((::PBYTE)hIl2Cpp + BLIOOELKGCA_OCEBKBBCIDM_OFFSET))(this, JIABBLMPECO);
	}

	::System::Void IDBGFICJHLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIOOELKGCA_IDBGFICJHLH_OFFSET))(this);
	}

	::System::Boolean JOJDFFPMKAM(::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + BLIOOELKGCA_JOJDFFPMKAM_OFFSET))(this, GDNBCIDDGGF);
	}

	static ::BLIOOELKGCA* GNKOMIEMKDG()
	{
		return ((::BLIOOELKGCA*(*)())((::PBYTE)hIl2Cpp + BLIOOELKGCA_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLIOOELKGCA_DIOHMLKHOHL_OFFSET))(this);
	}
};
