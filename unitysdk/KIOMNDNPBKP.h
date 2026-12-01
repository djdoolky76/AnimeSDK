#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/DENGIHBJLDA.h"
#include "unitysdk/MoleMole/Config/AnimMoveState.h"
#include "unitysdk/MoleMole/Config/RunStateType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BKGCOIFHCMD;
class ONPPMGFIFNH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KIOMNDNPBKP_AFGBPENBAFA_OFFSET UNITYSDK_OFFSET(0x135BCE50)
#define KIOMNDNPBKP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x135BD150)
#define KIOMNDNPBKP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x135BD0C0)
#define KIOMNDNPBKP_FKPPMLMAJIH_OFFSET UNITYSDK_OFFSET(0x135BCC00)
#define KIOMNDNPBKP_FNBHHONHIGJ_OFFSET UNITYSDK_OFFSET(0x135BD0A0)
#define KIOMNDNPBKP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x135BCCD0)
#define KIOMNDNPBKP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x135BCEE0)
#define KIOMNDNPBKP_GOGMJMAEANA_OFFSET UNITYSDK_OFFSET(0x135BCF70)
#define KIOMNDNPBKP_HJIHKFCFNKB_OFFSET UNITYSDK_OFFSET(0x135BCE30)
#define KIOMNDNPBKP_ICIBJIADELB_OFFSET UNITYSDK_OFFSET(0x135BCC10)
#define KIOMNDNPBKP_IDHABBDJNMG_OFFSET UNITYSDK_OFFSET(0x135BCDC0)
#define KIOMNDNPBKP_IIIKFJAGCDE_OFFSET UNITYSDK_OFFSET(0x135BCE20)
#define KIOMNDNPBKP_IJAIMJFIAAB_OFFSET UNITYSDK_OFFSET(0x135BCE40)
#define KIOMNDNPBKP_LGBADPAELCI_OFFSET UNITYSDK_OFFSET(0x135BCE10)
#define KIOMNDNPBKP_NILFOJMJBEI_OFFSET UNITYSDK_OFFSET(0x135BD070)
#define KIOMNDNPBKP_OCMDOFOGEMF_OFFSET UNITYSDK_OFFSET(0x135BCB40)
#define KIOMNDNPBKP_OGNFNILPACJ_OFFSET UNITYSDK_OFFSET(0x135BD060)
#define KIOMNDNPBKP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x135BBC00)
#define KIOMNDNPBKP_PGGGGBCKIEH_OFFSET UNITYSDK_OFFSET(0x135BC470)
#define KIOMNDNPBKP_PJGMCMKNLIG_OFFSET UNITYSDK_OFFSET(0x135BD090)
#define KIOMNDNPBKP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x135BC4B0)
#define KIOMNDNPBKP__CCTOR_OFFSET UNITYSDK_OFFSET(0x135BCD20)
#define KIOMNDNPBKP__CTOR_OFFSET UNITYSDK_OFFSET(0x135BCDA0)

inline static constexpr unsigned int KIOMNDNPBKP_TypeDefinitionIndex = 62307;

class KIOMNDNPBKP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Single OBBGAIOPDKD; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x2A; // 0x0
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AnimMoveState, ::System::Collections::Generic::List_1<::System::String*>*>* IPJIADLPBJB; // 0x48
	::BKGCOIFHCMD* JKJFALJDJHD; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::RunStateType>* KELIPNPCHAI; // 0x58
	::System::String* GLMBFAPGOHA; // 0x60
	::System::String* BIJJEAOKJEF; // 0x68
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AnimMoveState, ::ONPPMGFIFNH*>* HFOHHPBPNJJ; // 0x70
	::System::Collections::Generic::List_1<::System::String*>* NJBLOJMPIOM; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* NFEAHOAHBOG; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Config::RunStateType>*>* DIOPHOOHPNJ; // 0x88
	::System::Boolean MDLICMPAFBO; // 0x90
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 JKDHHCADDJI; // 0x94
	::UnityEngine::Vector2 GANFAPACEKJ; // 0xA0
	::System::Single LKBDKBEOJKL; // 0xA8
	::System::Boolean CGNIOBBLIMI; // 0xAC
	::System::Boolean PAFNJFFJGDI; // 0xAD
	::System::Boolean MFFKDBOEONM; // 0xAE
	::System::Boolean BDJGEHOHMKL; // 0xAF
	::System::Single FNKNNNLEMBE; // 0xB0
	::DENGIHBJLDA OBPKLEHPLKD; // 0xB4
	::System::Single BAPBBPHCDBI; // 0xB8
	::MoleMole::Config::RunStateType OONLOEFDLII; // 0xBC
	::System::Nullable_1<::System::Single> POBALLOMNMB; // 0xC0
	::System::Single JLAJPJCJBEM; // 0xC8

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIOMNDNPBKP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_ONCLEAN_OFFSET))(this);
	}

	::System::Void PGGGGBCKIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_PGGGGBCKIEH_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_TOSTRING_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_GETCLASSID_OFFSET))(this);
	}

	::MoleMole::Config::AnimMoveState IDHABBDJNMG()
	{
		return ((::MoleMole::Config::AnimMoveState(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_IDHABBDJNMG_OFFSET))(this);
	}

	::System::Single LGBADPAELCI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_LGBADPAELCI_OFFSET))(this);
	}

	::System::Void IIIKFJAGCDE(::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_IIIKFJAGCDE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single HJIHKFCFNKB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_HJIHKFCFNKB_OFFSET))(this);
	}

	::System::Void IJAIMJFIAAB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_IJAIMJFIAAB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AFGBPENBAFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_AFGBPENBAFA_OFFSET))(this);
	}

	static ::KIOMNDNPBKP* GNKOMIEMKDG()
	{
		return ((::KIOMNDNPBKP*(*)())((::PBYTE)hIl2Cpp + KIOMNDNPBKP_GNKOMIEMKDG_OFFSET))();
	}

	::DENGIHBJLDA ICIBJIADELB()
	{
		return ((::DENGIHBJLDA(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_ICIBJIADELB_OFFSET))(this);
	}

	::UnityEngine::Vector2 OGNFNILPACJ()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_OGNFNILPACJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 NILFOJMJBEI()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_NILFOJMJBEI_OFFSET))(this);
	}

	::System::Boolean FKPPMLMAJIH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_FKPPMLMAJIH_OFFSET))(this);
	}

	::System::Void PJGMCMKNLIG(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_PJGMCMKNLIG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FNBHHONHIGJ(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_FNBHHONHIGJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Single OCMDOFOGEMF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_OCMDOFOGEMF_OFFSET))(this);
	}

	::System::Nullable_1<::DENGIHBJLDA> GOGMJMAEANA()
	{
		return ((::System::Nullable_1<::DENGIHBJLDA>(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_GOGMJMAEANA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIOMNDNPBKP_BAFJFFOCDAC_OFFSET))(this);
	}
};
