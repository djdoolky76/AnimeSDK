#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/GJIOGODKJEH.h"

class BOJBJAJHKBP;
class EEPHOFKFGMN;
class MCEILFPPBLJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NNCMBNONPEK_CACLPEHNAOL_OFFSET UNITYSDK_OFFSET(0x11EFEDC0)
#define NNCMBNONPEK_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x11EFED60)
#define NNCMBNONPEK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x11EFEBD0)
#define NNCMBNONPEK_FLODMPAFBAF_OFFSET UNITYSDK_OFFSET(0x11EFED50)
#define NNCMBNONPEK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x11EFE7D0)
#define NNCMBNONPEK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x11EFECD0)
#define NNCMBNONPEK_IKJADHBOLOJ_OFFSET UNITYSDK_OFFSET(0x11EFECC0)
#define NNCMBNONPEK_LGMNHLHJNCH_OFFSET UNITYSDK_OFFSET(0x11EFEC60)
#define NNCMBNONPEK_NPBNLMBLOBA_OFFSET UNITYSDK_OFFSET(0x11EFEDD0)
#define NNCMBNONPEK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x11EFE510)
#define NNCMBNONPEK__CCTOR_OFFSET UNITYSDK_OFFSET(0x11EFE820)
#define NNCMBNONPEK__CTOR_OFFSET UNITYSDK_OFFSET(0x11EFE8B0)

inline static constexpr unsigned int NNCMBNONPEK_TypeDefinitionIndex = 96525;

class NNCMBNONPEK : public ::ABOAIIFNBEF
{
public:
	static ::System::Int32* StaticGet_KFMOGAJMECD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NNCMBNONPEK_TypeDefinitionIndex)->GetStaticField(0x10A80);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0xB2; // 0x0
	::System::String* FHPEOHKFCEE; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* LEPFCGGCIDD; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::Entity*>* FFEFCGDNDDC; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* KGKCEEFHDHG; // 0x60
	::System::Collections::Generic::HashSet_1<::EEPHOFKFGMN*>* BEIHMNFPIFB; // 0x68
	::System::String* DHHGPBJELCA; // 0x70
	::BOJBJAJHKBP* LLDHPOHAJLG; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MCEILFPPBLJ*>* DNKJHJBBAAB; // 0x80
	::System::Object* HLJMDMKFGHB; // 0x88
	::GJIOGODKJEH HOGBGHHADNN; // 0x90
	::System::Int32 POEGBGEFHLK; // 0x94
	::System::Boolean _MOFDLGFKKHF_k__BackingField; // 0x98
	::System::Boolean _DNHFNBIIMMF_k__BackingField; // 0x99
	::System::Boolean IHJEKDKGDOO; // 0x9A

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNCMBNONPEK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCMBNONPEK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCMBNONPEK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCMBNONPEK_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCMBNONPEK_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void LGMNHLHJNCH(::System::String* BMOCHHKAENJ, ::System::String* FHPEOHKFCEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + NNCMBNONPEK_LGMNHLHJNCH_OFFSET))(this, BMOCHHKAENJ, FHPEOHKFCEE);
	}

	::System::Boolean IKJADHBOLOJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCMBNONPEK_IKJADHBOLOJ_OFFSET))(this);
	}

	static ::NNCMBNONPEK* GNKOMIEMKDG()
	{
		return ((::NNCMBNONPEK*(*)())((::PBYTE)hIl2Cpp + NNCMBNONPEK_GNKOMIEMKDG_OFFSET))();
	}

	::System::Boolean FLODMPAFBAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCMBNONPEK_FLODMPAFBAF_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::System::String* BMOCHHKAENJ, ::System::Int32 POEGBGEFHLK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + NNCMBNONPEK_CBKLEJCBEGL_OFFSET))(this, BMOCHHKAENJ, POEGBGEFHLK);
	}

	::System::Void CACLPEHNAOL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NNCMBNONPEK_CACLPEHNAOL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NPBNLMBLOBA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NNCMBNONPEK_NPBNLMBLOBA_OFFSET))(this, HNKPIJBBEMN);
	}
};
