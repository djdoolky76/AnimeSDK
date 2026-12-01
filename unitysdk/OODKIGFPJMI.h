#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/TextureSheetInterruptType.h"
#include "unitysdk/MoleMole/StaticSceneObjectListLoopType.h"
#include "unitysdk/MoleMole/TextureSheetType.h"
#include "unitysdk/NDJOJFEBDBM.h"

class DEGEKDJJDLL;
class HJHDHIOGGAI;
class MFNGLAJLHHK;
namespace MoleMole { class ScreenPlayer; }
namespace MoleMole { class TextureSheetLoopFrame; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define OODKIGFPJMI_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1504A8B0)
#define OODKIGFPJMI_BFLCAFKEDII_OFFSET UNITYSDK_OFFSET(0x1504AC80)
#define OODKIGFPJMI_BHIFIGFLPOM_OFFSET UNITYSDK_OFFSET(0x1504C560)
#define OODKIGFPJMI_CLEBANJFCFH_OFFSET UNITYSDK_OFFSET(0x1504E250)
#define OODKIGFPJMI_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15048B40)
#define OODKIGFPJMI_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1504D980)
#define OODKIGFPJMI_EPAICJOHCIL_OFFSET UNITYSDK_OFFSET(0x1504A140)
#define OODKIGFPJMI_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x15049090)
#define OODKIGFPJMI_GKKOJOBKFJA_OFFSET UNITYSDK_OFFSET(0x1504B1A0)
#define OODKIGFPJMI_HHOAODKLMBD_OFFSET UNITYSDK_OFFSET(0x15049150)
#define OODKIGFPJMI_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1504BBC0)
#define OODKIGFPJMI_JBKGIJMPADD_OFFSET UNITYSDK_OFFSET(0x15049200)
#define OODKIGFPJMI_LDPPFJHDOOI_OFFSET UNITYSDK_OFFSET(0x1504A360)
#define OODKIGFPJMI_MDPDPEDMMNF_OFFSET UNITYSDK_OFFSET(0x1504C810)
#define OODKIGFPJMI_MEHJHEMBODB_OFFSET UNITYSDK_OFFSET(0x1504DA10)
#define OODKIGFPJMI_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1504C780)
#define OODKIGFPJMI_NBJCDBCAFBG_OFFSET UNITYSDK_OFFSET(0x15049350)
#define OODKIGFPJMI_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x1504A870)
#define OODKIGFPJMI_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x1504E740)
#define OODKIGFPJMI_OFAFKBDAJAH_OFFSET UNITYSDK_OFFSET(0x1504A8F0)
#define OODKIGFPJMI_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15048FF0)
#define OODKIGFPJMI_PAHKKPNBOKB_OFFSET UNITYSDK_OFFSET(0x1504CEF0)
#define OODKIGFPJMI_PEDDLKAGDPD_OFFSET UNITYSDK_OFFSET(0x1504D7A0)
#define OODKIGFPJMI_PMIFGPOGLDD_OFFSET UNITYSDK_OFFSET(0x1504BC50)
#define OODKIGFPJMI_UPDATE_OFFSET UNITYSDK_OFFSET(0x15048E80)
#define OODKIGFPJMI__CTOR_OFFSET UNITYSDK_OFFSET(0x15049040)

inline static constexpr unsigned int OODKIGFPJMI_TypeDefinitionIndex = 71572;

class OODKIGFPJMI : public ::NDJOJFEBDBM
{
public:
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::ScreenPlayer*, ::MoleMole::ScreenPlayer*>** StaticGet_HOPLFLDBNMJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::ScreenPlayer*, ::MoleMole::ScreenPlayer*>**)Il2CppClass::FromTypeDefinitionIndex(OODKIGFPJMI_TypeDefinitionIndex)->GetStaticField(0x456E0);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODKIGFPJMI__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODKIGFPJMI_UPDATE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODKIGFPJMI_ONDESTROY_OFFSET))(this);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void JBKGIJMPADD(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GKAAHLKLLJO, ::System::String* AGCJANENIJI, ::MoleMole::Config::TextureSheetInterruptType BKIDNPMAOAK, ::System::Boolean IKHPGDIPEGK, ::MoleMole::TextureSheetType PKDHOILINLM, ::System::Boolean BDHOBJNIHMP)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::String*, ::MoleMole::Config::TextureSheetInterruptType, ::System::Boolean, ::MoleMole::TextureSheetType, ::System::Boolean))((::PBYTE)hIl2Cpp + OODKIGFPJMI_JBKGIJMPADD_OFFSET))(GKLLGGAELNG, GKAAHLKLLJO, AGCJANENIJI, BKIDNPMAOAK, IKHPGDIPEGK, PKDHOILINLM, BDHOBJNIHMP);
	}

	static ::System::Void NBJCDBCAFBG(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GKAAHLKLLJO, ::System::Collections::Generic::List_1<::System::String*>* PAAAEBCNECC, ::MoleMole::Config::TextureSheetInterruptType BKIDNPMAOAK, ::System::Boolean IKHPGDIPEGK, ::MoleMole::TextureSheetType PKDHOILINLM, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* ELMBHGCGFDD, ::MoleMole::StaticSceneObjectListLoopType LGCLDOHGFMP, ::System::Boolean BDHOBJNIHMP)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*, ::MoleMole::Config::TextureSheetInterruptType, ::System::Boolean, ::MoleMole::TextureSheetType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>*, ::MoleMole::StaticSceneObjectListLoopType, ::System::Boolean))((::PBYTE)hIl2Cpp + OODKIGFPJMI_NBJCDBCAFBG_OFFSET))(GKLLGGAELNG, GKAAHLKLLJO, PAAAEBCNECC, BKIDNPMAOAK, IKHPGDIPEGK, PKDHOILINLM, ELMBHGCGFDD, LGCLDOHGFMP, BDHOBJNIHMP);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_NCHMFOGDCLG_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_ANNJEGKCDHP_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void OFAFKBDAJAH(::MoleMole::ScreenPlayer* BJCHDFELAIM, ::MoleMole::TextureSheetType PKDHOILINLM, ::System::String* AGCJANENIJI, ::System::Collections::Generic::List_1<::MoleMole::TextureSheetLoopFrame*>* ICBPAJBAEAC)
	{
		return ((::System::Void(*)(::MoleMole::ScreenPlayer*, ::MoleMole::TextureSheetType, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::TextureSheetLoopFrame*>*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_OFAFKBDAJAH_OFFSET))(BJCHDFELAIM, PKDHOILINLM, AGCJANENIJI, ICBPAJBAEAC);
	}

	static ::System::Void BFLCAFKEDII(::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>* GLNAEKOEBMK, ::System::Int32 EPPNKJDFJNM, ::System::String* HALPHPCPIKL, ::System::Boolean IHHPJBEJBEE, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Transform* KEBMKEEPNGC)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>*, ::System::Int32, ::System::String*, ::System::Boolean, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_BFLCAFKEDII_OFFSET))(GLNAEKOEBMK, EPPNKJDFJNM, HALPHPCPIKL, IHHPJBEJBEE, GKLLGGAELNG, KEBMKEEPNGC);
	}

	static ::System::Void HHOAODKLMBD(::DEGEKDJJDLL* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::DEGEKDJJDLL*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_HHOAODKLMBD_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void PMIFGPOGLDD(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GKAAHLKLLJO, ::System::String* AGCJANENIJI, ::System::Int32 CKADCADOEPA, ::System::Int32 DNCIBCJFMOC, ::System::Boolean JJONMNLBFGO, ::System::Int32 IEPIMKPKOJN, ::System::Int32 JPBOEGHBENC)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OODKIGFPJMI_PMIFGPOGLDD_OFFSET))(GKLLGGAELNG, GKAAHLKLLJO, AGCJANENIJI, CKADCADOEPA, DNCIBCJFMOC, JJONMNLBFGO, IEPIMKPKOJN, JPBOEGHBENC);
	}

	static ::System::Void BHIFIGFLPOM(::MoleMole::Battle::Entity* LDCCKBNJNJI, ::MoleMole::Battle::Entity* EJPALBHJAFP, ::System::String* GKAAHLKLLJO)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_BHIFIGFLPOM_OFFSET))(LDCCKBNJNJI, EJPALBHJAFP, GKAAHLKLLJO);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODKIGFPJMI_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void GKKOJOBKFJA(::MFNGLAJLHHK* HGAMIIKGIBM, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::MFNGLAJLHHK*, ::System::Boolean))((::PBYTE)hIl2Cpp + OODKIGFPJMI_GKKOJOBKFJA_OFFSET))(HGAMIIKGIBM, PLLKPHJAIAN);
	}

	static ::System::Void LDPPFJHDOOI(::MoleMole::ScreenPlayer* BJCHDFELAIM, ::MoleMole::TextureSheetType PKDHOILINLM, ::System::Collections::Generic::List_1<::System::String*>* PAAAEBCNECC, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* BPHMFCGBJMF, ::MoleMole::Config::TextureSheetInterruptType BKIDNPMAOAK, ::System::Boolean IKHPGDIPEGK, ::MoleMole::StaticSceneObjectListLoopType CKNKMDGKONF, ::System::Boolean BDHOBJNIHMP)
	{
		return ((::System::Void(*)(::MoleMole::ScreenPlayer*, ::MoleMole::TextureSheetType, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>*, ::MoleMole::Config::TextureSheetInterruptType, ::System::Boolean, ::MoleMole::StaticSceneObjectListLoopType, ::System::Boolean))((::PBYTE)hIl2Cpp + OODKIGFPJMI_LDPPFJHDOOI_OFFSET))(BJCHDFELAIM, PKDHOILINLM, PAAAEBCNECC, BPHMFCGBJMF, BKIDNPMAOAK, IKHPGDIPEGK, CKNKMDGKONF, BDHOBJNIHMP);
	}

	static ::System::Void MDPDPEDMMNF(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GKAAHLKLLJO, ::System::String* AGCJANENIJI)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_MDPDPEDMMNF_OFFSET))(GKLLGGAELNG, GKAAHLKLLJO, AGCJANENIJI);
	}

	static ::System::Void PAHKKPNBOKB(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GKAAHLKLLJO, ::System::String* CALOJGPECEK, ::System::Boolean IHHPJBEJBEE, ::MoleMole::Config::TextureSheetInterruptType BKIDNPMAOAK)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::String*, ::System::Boolean, ::MoleMole::Config::TextureSheetInterruptType))((::PBYTE)hIl2Cpp + OODKIGFPJMI_PAHKKPNBOKB_OFFSET))(GKLLGGAELNG, GKAAHLKLLJO, CALOJGPECEK, IHHPJBEJBEE, BKIDNPMAOAK);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODKIGFPJMI_DGOPHPDMBAJ_OFFSET))(this);
	}

	static ::System::Void MEHJHEMBODB(::MFNGLAJLHHK* HGAMIIKGIBM, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::MFNGLAJLHHK*, ::System::Single))((::PBYTE)hIl2Cpp + OODKIGFPJMI_MEHJHEMBODB_OFFSET))(HGAMIIKGIBM, HILCHFMJCHO);
	}

	static ::System::Void CLEBANJFCFH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_CLEBANJFCFH_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void PEDDLKAGDPD(::MoleMole::ScreenPlayer* BJCHDFELAIM, ::System::String* HALPHPCPIKL, ::System::Boolean IHHPJBEJBEE, ::MoleMole::Config::TextureSheetInterruptType BKIDNPMAOAK)
	{
		return ((::System::Void(*)(::MoleMole::ScreenPlayer*, ::System::String*, ::System::Boolean, ::MoleMole::Config::TextureSheetInterruptType))((::PBYTE)hIl2Cpp + OODKIGFPJMI_PEDDLKAGDPD_OFFSET))(BJCHDFELAIM, HALPHPCPIKL, IHHPJBEJBEE, BKIDNPMAOAK);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>* EPAICJOHCIL(::MFNGLAJLHHK* OLHIHHGGBDK, ::System::String* GKAAHLKLLJO)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>*(*)(::MFNGLAJLHHK*, ::System::String*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_EPAICJOHCIL_OFFSET))(OLHIHHGGBDK, GKAAHLKLLJO);
	}

	static ::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODKIGFPJMI_OEDKJGMCKHA_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}
};
