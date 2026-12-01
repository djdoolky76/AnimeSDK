#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/ANCDAPPMEHC.h"
#include "unitysdk/ECLLFANDKGA.h"
#include "unitysdk/MoleMole/Battle/PinballAbilityConfigData.h"
#include "unitysdk/MoleMole/Battle/PinballBallAbilityData.h"
#include "unitysdk/MoleMole/Battle/PinballColliderData.h"
#include "unitysdk/MoleMole/Battle/PinballContactData.h"
#include "unitysdk/MoleMole/Battle/PinballPaddleData.h"
#include "unitysdk/MoleMole/Battle/PinballPhysicsData.h"

class FPOGANILNOL;
class HMGGDGHHKBA;
namespace System { class String; }

#define HCGPJGBFIAC_CHJJAOLDOJD_OFFSET UNITYSDK_OFFSET(0x188AA0E0)
#define HCGPJGBFIAC_DADPHCJDCME_OFFSET UNITYSDK_OFFSET(0x188AA040)
#define HCGPJGBFIAC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x188A9EC0)
#define HCGPJGBFIAC_FOEOKLJMGAB_OFFSET UNITYSDK_OFFSET(0x188A9F50)
#define HCGPJGBFIAC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x188A9D20)
#define HCGPJGBFIAC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x188AA130)
#define HCGPJGBFIAC_HDJPAICCKKF_OFFSET UNITYSDK_OFFSET(0x188A9FA0)
#define HCGPJGBFIAC_HOPOLOMKGMM_OFFSET UNITYSDK_OFFSET(0x188A9FB0)
#define HCGPJGBFIAC_HPJEMLNBBMG_OFFSET UNITYSDK_OFFSET(0x188AA090)
#define HCGPJGBFIAC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x188A9C00)
#define HCGPJGBFIAC__CCTOR_OFFSET UNITYSDK_OFFSET(0x188A9D70)
#define HCGPJGBFIAC__CTOR_OFFSET UNITYSDK_OFFSET(0x188A9DF0)

inline static constexpr unsigned int HCGPJGBFIAC_TypeDefinitionIndex = 43251;

class HCGPJGBFIAC : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Single DCCOBFAMLKI; // 0x0
	// static const ::System::Single INEDFCGOOKK; // 0x0
	// static const ::System::Single GEIGIINKCLP; // 0x0
	// static const ::System::Single EGMCMKEIKBN; // 0x0
	// static const ::System::Single HAANLJIHNFE; // 0x0
	// static const ::System::Single FMMGPBFEOCJ; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x5E; // 0x0
	::MoleMole::Battle::PinballContactData ANNAGJLOGFE; // 0x48
	::HMGGDGHHKBA* EBJBPLCIGJK; // 0xA8
	::MoleMole::Battle::PinballColliderData FCPIJACNKMK; // 0xB0
	::System::String* FCFGLHDOJFJ; // 0xB8
	::FPOGANILNOL* AOHFOPAMOBA; // 0xC0
	::MoleMole::Battle::PinballBallAbilityData KEPILALFBKA; // 0xC8
	::MoleMole::Battle::PinballAbilityConfigData GCDDJMGMNMD; // 0x108
	::ECLLFANDKGA HCELEIKBJAA; // 0x140
	::MoleMole::Battle::PinballPhysicsData DMNHJFFJDHL; // 0x144
	::MoleMole::Battle::PinballPaddleData MMFDIMHDBIA; // 0x160

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCGPJGBFIAC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGPJGBFIAC__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGPJGBFIAC_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGPJGBFIAC_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGPJGBFIAC_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean FOEOKLJMGAB(::ANCDAPPMEHC GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::ANCDAPPMEHC))((::PBYTE)hIl2Cpp + HCGPJGBFIAC_FOEOKLJMGAB_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Boolean HDJPAICCKKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGPJGBFIAC_HDJPAICCKKF_OFFSET))(this);
	}

	::System::Boolean HOPOLOMKGMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGPJGBFIAC_HOPOLOMKGMM_OFFSET))(this);
	}

	::System::Boolean DADPHCJDCME()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGPJGBFIAC_DADPHCJDCME_OFFSET))(this);
	}

	::System::Boolean HPJEMLNBBMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGPJGBFIAC_HPJEMLNBBMG_OFFSET))(this);
	}

	::System::Boolean CHJJAOLDOJD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCGPJGBFIAC_CHJJAOLDOJD_OFFSET))(this);
	}

	static ::HCGPJGBFIAC* GNKOMIEMKDG()
	{
		return ((::HCGPJGBFIAC*(*)())((::PBYTE)hIl2Cpp + HCGPJGBFIAC_GNKOMIEMKDG_OFFSET))();
	}
};
