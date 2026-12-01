#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/GLHPIDHOOEI.h"
#include "unitysdk/INOOJOEOLCJ.h"
#include "unitysdk/LPEPGOIJFLH.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/ValueTuple_2.h"

class BMEJJMDHBMH;
class CNHFCDBGCON;
class IHMPCBINOHO;
class LAJFDLNCNEH;
class OJFFHEJFHKL_CPJBMNJGKLD;
class OJFFHEJFHKL_EHJIGKNGAIG;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OJFFHEJFHKL_APHKKENLGBP_OFFSET UNITYSDK_OFFSET(0x143E2AA0)
#define OJFFHEJFHKL_BAHKDDMDHLJ_OFFSET UNITYSDK_OFFSET(0x143E2D30)
#define OJFFHEJFHKL_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x143E2FF0)
#define OJFFHEJFHKL_CKHGMPNOLIJ_OFFSET UNITYSDK_OFFSET(0x143E2AB0)
#define OJFFHEJFHKL_CMFELAMGKAE_OFFSET UNITYSDK_OFFSET(0x143E2B20)
#define OJFFHEJFHKL_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x143E2A10)
#define OJFFHEJFHKL_FOGIEDJNKMG_OFFSET UNITYSDK_OFFSET(0x143E2B90)
#define OJFFHEJFHKL_GBHMCOPFOPG_OFFSET UNITYSDK_OFFSET(0x143E2ED0)
#define OJFFHEJFHKL_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x143E2770)
#define OJFFHEJFHKL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x143E2BA0)
#define OJFFHEJFHKL_JJNELOBNBBN_OFFSET UNITYSDK_OFFSET(0x143E3160)
#define OJFFHEJFHKL_KMLCCHFOMON_OFFSET UNITYSDK_OFFSET(0x143E2D40)
#define OJFFHEJFHKL_MPDNAFDOCID_OFFSET UNITYSDK_OFFSET(0x143E3100)
#define OJFFHEJFHKL_NDOMDNFNHCL_OFFSET UNITYSDK_OFFSET(0x143E2D50)
#define OJFFHEJFHKL_NMHBCPINIPM_OFFSET UNITYSDK_OFFSET(0x143E2C20)
#define OJFFHEJFHKL_OIJHMINJDEI_OFFSET UNITYSDK_OFFSET(0x143E3080)
#define OJFFHEJFHKL_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x143E2490)
#define OJFFHEJFHKL__CCTOR_OFFSET UNITYSDK_OFFSET(0x143E27C0)
#define OJFFHEJFHKL__CTOR_OFFSET UNITYSDK_OFFSET(0x143E2840)

inline static constexpr unsigned int OJFFHEJFHKL_TypeDefinitionIndex = 74169;

class OJFFHEJFHKL : public ::ABOAIIFNBEF
{
public:
	static ::System::Int32* StaticGet_GJAOCOLLBBC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OJFFHEJFHKL_TypeDefinitionIndex)->GetStaticField(0x10700);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0x75; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* FPLOLEMIEPI; // 0x48
	::OJFFHEJFHKL_CPJBMNJGKLD* GNFJBLCBAHL; // 0x50
	::IHMPCBINOHO* BKDCLJKAMEJ; // 0x58
	::OJFFHEJFHKL_EHJIGKNGAIG* GGDKAJGLFOB; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::System::Int32, ::System::Single>>*>* NKEIAJGACFF; // 0x68
	::System::Collections::Generic::Dictionary_2<::LPEPGOIJFLH, ::System::Int32>* KADELGDECMH; // 0x70
	::System::Func_3<::LAJFDLNCNEH*, ::MoleMole::Battle::Entity*, ::System::Boolean>* PLBELFDKCJB; // 0x78
	::BMEJJMDHBMH* LEIJNHIFBPB; // 0x80
	::CNHFCDBGCON* CFEMMLJOHDB; // 0x88
	::System::Collections::Generic::KeyValuePair_2<::System::Boolean, ::System::Int32> FLGNNBLHLGK; // 0x90
	::System::Single _AHLCMNLICPI_k__BackingField; // 0x98
	::System::Single HGNHILENLJL; // 0x9C
	::GLHPIDHOOEI GFBLILICMCO; // 0xA0
	::INOOJOEOLCJ CGOCJDEBDFC; // 0xA8
	::MoleMole::Config::CampType LIDGJIMEFBC; // 0xC8
	::System::Boolean DKLGODLBKGB; // 0xCC
	::System::Byte _padding0[0x3];
	::INOOJOEOLCJ PPNLJEMEFBP; // 0xD0
	::MoleMole::Config::CampType JAMLOOLJOJM; // 0xF0
	::System::Int32 FKKPNCFEKNF; // 0xF4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJFFHEJFHKL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFFHEJFHKL__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void APHKKENLGBP(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_APHKKENLGBP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CKHGMPNOLIJ(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_CKHGMPNOLIJ_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Single CMFELAMGKAE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_CMFELAMGKAE_OFFSET))(this);
	}

	::OJFFHEJFHKL_EHJIGKNGAIG* FOGIEDJNKMG()
	{
		return ((::OJFFHEJFHKL_EHJIGKNGAIG*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_FOGIEDJNKMG_OFFSET))(this);
	}

	static ::OJFFHEJFHKL* GNKOMIEMKDG()
	{
		return ((::OJFFHEJFHKL*(*)())((::PBYTE)hIl2Cpp + OJFFHEJFHKL_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 NMHBCPINIPM(::System::String* MEPKHFPDDDP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_NMHBCPINIPM_OFFSET))(this, MEPKHFPDDDP);
	}

	::OJFFHEJFHKL_CPJBMNJGKLD* BAHKDDMDHLJ()
	{
		return ((::OJFFHEJFHKL_CPJBMNJGKLD*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_BAHKDDMDHLJ_OFFSET))(this);
	}

	::System::Single KMLCCHFOMON()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_KMLCCHFOMON_OFFSET))(this);
	}

	::System::Void NDOMDNFNHCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_NDOMDNFNHCL_OFFSET))(this);
	}

	::System::Void GBHMCOPFOPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_GBHMCOPFOPG_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_CBKLEJCBEGL_OFFSET))(this);
	}

	::System::Void OIJHMINJDEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_OIJHMINJDEI_OFFSET))(this);
	}

	::System::Boolean MPDNAFDOCID(::System::Int32& DHDEAGKKKPN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_MPDNAFDOCID_OFFSET))(this, DHDEAGKKKPN);
	}

	::System::Boolean JJNELOBNBBN(::System::Boolean KBCEGGCLPDG, ::LPEPGOIJFLH PHMDHAPANBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::LPEPGOIJFLH))((::PBYTE)hIl2Cpp + OJFFHEJFHKL_JJNELOBNBBN_OFFSET))(this, KBCEGGCLPDG, PHMDHAPANBN);
	}
};
