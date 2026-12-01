#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAEJKEOIENN.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PAIIMMAEKDN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1CF11820)
#define PAIIMMAEKDN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1CF117D0)
#define PAIIMMAEKDN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CF115B0)
#define PAIIMMAEKDN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CF11550)
#define PAIIMMAEKDN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CF11930)
#define PAIIMMAEKDN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CF119B0)
#define PAIIMMAEKDN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1CF11F60)
#define PAIIMMAEKDN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1CF11920)
#define PAIIMMAEKDN_KLKEHIJNALM_OFFSET UNITYSDK_OFFSET(0x1CF10E50)
#define PAIIMMAEKDN_KMAAHFNIDKG_OFFSET UNITYSDK_OFFSET(0x1CF11CD0)
#define PAIIMMAEKDN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CF11DB0)
#define PAIIMMAEKDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF10E40)

inline static constexpr unsigned int PAIIMMAEKDN_TypeDefinitionIndex = 87668;

class PAIIMMAEKDN : public ::HAEJKEOIENN
{
public:
	::System::String* GFKNPJPGEJG; // 0x18
	::MoleMole::Config::BaseProperty BKBLGBKJJJL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAIIMMAEKDN__CTOR_OFFSET))(this);
	}

	::System::String* KLKEHIJNALM(::OGINGNBBIHJ* MDGNKOIMIDJ, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::String*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PAIIMMAEKDN_KLKEHIJNALM_OFFSET))(this, MDGNKOIMIDJ, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PAIIMMAEKDN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PAIIMMAEKDN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HAEJKEOIENN* DFKGBHLNJNB()
	{
		return ((::HAEJKEOIENN*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAIIMMAEKDN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PAIIMMAEKDN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PAIIMMAEKDN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::String* KMAAHFNIDKG(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::String*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PAIIMMAEKDN_KMAAHFNIDKG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PAIIMMAEKDN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PAIIMMAEKDN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PAIIMMAEKDN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PAIIMMAEKDN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PAIIMMAEKDN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PAIIMMAEKDN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PAIIMMAEKDN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PAIIMMAEKDN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
