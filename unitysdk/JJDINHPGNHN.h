#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/EBNLKKONLFM.h"
#include "unitysdk/JNAELACDIAG.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/Share/EAvatarSkillType.h"

class BBGBBECMGGA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JJDINHPGNHN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x18EFE9C0)
#define JJDINHPGNHN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x18EFE330)
#define JJDINHPGNHN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x18EFE8B0)
#define JJDINHPGNHN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18EFE4A0)
#define JJDINHPGNHN_MJPOFDKLACA_OFFSET UNITYSDK_OFFSET(0x18EFE860)
#define JJDINHPGNHN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x18EFE1C0)
#define JJDINHPGNHN__CCTOR_OFFSET UNITYSDK_OFFSET(0x18EFE380)
#define JJDINHPGNHN__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFE400)

inline static constexpr unsigned int JJDINHPGNHN_TypeDefinitionIndex = 74112;

class JJDINHPGNHN : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x78; // 0x0
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::JNAELACDIAG>* DBPBMJBCNFP; // 0x48
	::System::Collections::Generic::List_1<::System::String*>* HLDBFGAGJNC; // 0x50
	::BBGBBECMGGA* DLBDNJGDBLO; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::String*, ::JNAELACDIAG>* DAHDNJJAMJP; // 0x60
	::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Byte>* CPFMAMAIHGH; // 0x68
	::System::Boolean NBNGGIDCMPD; // 0x70
	::System::Boolean BKMKFEIKBDA; // 0x71
	::System::Boolean IEFABPJHOBP; // 0x72
	::System::Boolean NCPDEMBDCJH; // 0x73
	::System::UInt32 KADFJAHJODJ; // 0x74
	::System::Single DNHCCJCKOOH; // 0x78
	::MoleMole::Config::EntityType NIOPOAEGJDB; // 0x7C
	::EBNLKKONLFM EFLADLLBJCF; // 0x80
	::System::UInt32 KGGKHOOABGB; // 0x84
	::System::Int32 NCAKILIKJAP; // 0x88
	::System::Boolean JEOCAOFLAFN; // 0x8C
	::System::Boolean JLABEJEGJHI; // 0x8D
	::System::Boolean IOPHNDCECFB; // 0x8E
	::System::Boolean MLMOEOOGDJN; // 0x8F

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJDINHPGNHN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJDINHPGNHN__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJDINHPGNHN_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJDINHPGNHN_GETCLASSID_OFFSET))(this);
	}

	::JJDINHPGNHN* KBMCCJFGBFI(::System::UInt32 KADFJAHJODJ, ::System::UInt32 MDJOKHNAKHB, ::System::Collections::Generic::List_1<::System::String*>* HLDBFGAGJNC, ::System::Single HNADDAHLIFJ, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::JNAELACDIAG>* APOLIKEICHA, ::System::Boolean IEFABPJHOBP, ::MoleMole::Config::EntityType NIOPOAEGJDB, ::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Byte>* MLDCADKKGNE, ::System::Int32 MKPEAJIIJMP, ::System::Boolean EHAEHFMMMFB, ::EBNLKKONLFM IKOHNKAKFKI)
	{
		return ((::JJDINHPGNHN*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::JNAELACDIAG>*, ::System::Boolean, ::MoleMole::Config::EntityType, ::System::Collections::Generic::Dictionary_2<::Share::EAvatarSkillType, ::System::Byte>*, ::System::Int32, ::System::Boolean, ::EBNLKKONLFM))((::PBYTE)hIl2Cpp + JJDINHPGNHN_KBMCCJFGBFI_OFFSET))(this, KADFJAHJODJ, MDJOKHNAKHB, HLDBFGAGJNC, HNADDAHLIFJ, APOLIKEICHA, IEFABPJHOBP, NIOPOAEGJDB, MLDCADKKGNE, MKPEAJIIJMP, EHAEHFMMMFB, IKOHNKAKFKI);
	}

	::System::Void MJPOFDKLACA(::System::UInt32 PFBJJFEBOAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JJDINHPGNHN_MJPOFDKLACA_OFFSET))(this, PFBJJFEBOAN);
	}

	static ::JJDINHPGNHN* GNKOMIEMKDG()
	{
		return ((::JJDINHPGNHN*(*)())((::PBYTE)hIl2Cpp + JJDINHPGNHN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJDINHPGNHN_DIOHMLKHOHL_OFFSET))(this);
	}
};
