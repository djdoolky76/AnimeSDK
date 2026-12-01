#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/EVariantElement.h"

class BBGBBECMGGA;
class FBBDKDJFAGN;
class FCFOEMMLEIE;
class FKNAMHGHPHG;
class FLOCOGIGJNI;
class LMPCMNNFLHO;
class MOCIFGABPCK;
namespace Foundation { template <typename T1, typename T2, typename T3> class DoubleKeyDictionary_3; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NFOPNAAINML_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x14FEBDC0)
#define NFOPNAAINML_CLDEMOFBGAG_OFFSET UNITYSDK_OFFSET(0x14FEC390)
#define NFOPNAAINML_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14FEC3E0)
#define NFOPNAAINML_DNJAPPCNBNK_OFFSET UNITYSDK_OFFSET(0x14FEC340)
#define NFOPNAAINML_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14FEBC50)
#define NFOPNAAINML_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14FEC470)
#define NFOPNAAINML_LAIANBCIFAI_OFFSET UNITYSDK_OFFSET(0x14FEC1A0)
#define NFOPNAAINML_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14FEAE90)
#define NFOPNAAINML__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FEBCA0)
#define NFOPNAAINML__CTOR_OFFSET UNITYSDK_OFFSET(0x14FEBD20)

inline static constexpr unsigned int NFOPNAAINML_TypeDefinitionIndex = 48247;

class NFOPNAAINML : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xAB; // 0x0
	::Foundation::DoubleKeyDictionary_3<::MoleMole::Config::DamageElementType, ::MoleMole::Config::EVariantElement, ::LMPCMNNFLHO*>* PGHKPGJKBHB; // 0x48
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::DamageElementType, ::System::Collections::Generic::HashSet_1<::System::String*>*>* HEBPHEPBIDB; // 0x50
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::DamageElementType, ::System::Int32>* EOGADPJGKMK; // 0x58
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::DamageElementType, ::FKNAMHGHPHG*>* PAFFDBDEFCD; // 0x60
	::Foundation::DoubleKeyDictionary_3<::MoleMole::Config::DamageElementType, ::MoleMole::Config::EVariantElement, ::MOCIFGABPCK*>* HEJPHKOLCKG; // 0x68
	::BBGBBECMGGA* ACMPHADIHFJ; // 0x70
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::DamageElementType, ::System::Int32>* IFGCHMICDDH; // 0x78
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::DamageElementType, ::FCFOEMMLEIE*>* PBAOCIDCEIN; // 0x80
	::BBGBBECMGGA* KLDDODMCILI; // 0x88
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::DamageElementType, ::System::Int32>* EAPOBEBDJCH; // 0x90
	::BBGBBECMGGA* GIKOBKLHBID; // 0x98
	::Foundation::DoubleKeyDictionary_3<::MoleMole::Config::DamageElementType, ::MoleMole::Config::EVariantElement, ::BBGBBECMGGA*>* JCHAEIJKBNI; // 0xA0
	::FBBDKDJFAGN* BOJLHPCJGEK; // 0xA8
	::System::Boolean JDNCLGPPCJE; // 0xB0
	::System::Boolean PMCFEAMKIPH; // 0xB1
	::System::Boolean CGGCNILNCEL; // 0xB2
	::System::Byte _padding0[0x1];
	::System::Single FCAPCOLAPLI; // 0xB4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NFOPNAAINML__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOPNAAINML__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOPNAAINML_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOPNAAINML_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::FLOCOGIGJNI* PECAPCKDHJC)
	{
		return ((::System::Void(*)(::PVOID, ::FLOCOGIGJNI*))((::PBYTE)hIl2Cpp + NFOPNAAINML_CBKLEJCBEGL_OFFSET))(this, PECAPCKDHJC);
	}

	::System::Void DNJAPPCNBNK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOPNAAINML_DNJAPPCNBNK_OFFSET))(this);
	}

	::System::Void CLDEMOFBGAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOPNAAINML_CLDEMOFBGAG_OFFSET))(this);
	}

	::System::Void LAIANBCIFAI(::MoleMole::Config::DamageElementType IDDMLKLAMLA, ::System::Int32 MDDKJCAABGO, ::FLOCOGIGJNI* PECAPCKDHJC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::DamageElementType, ::System::Int32, ::FLOCOGIGJNI*))((::PBYTE)hIl2Cpp + NFOPNAAINML_LAIANBCIFAI_OFFSET))(this, IDDMLKLAMLA, MDDKJCAABGO, PECAPCKDHJC);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOPNAAINML_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::NFOPNAAINML* GNKOMIEMKDG()
	{
		return ((::NFOPNAAINML*(*)())((::PBYTE)hIl2Cpp + NFOPNAAINML_GNKOMIEMKDG_OFFSET))();
	}
};
