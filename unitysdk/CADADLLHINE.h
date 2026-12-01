#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CADADLLHINE_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x17FFB8C0)
#define CADADLLHINE_CNJKDBMKJNP_OFFSET UNITYSDK_OFFSET(0x17FFB8D0)
#define CADADLLHINE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17FFBF20)
#define CADADLLHINE_DGBGONPBFBL_OFFSET UNITYSDK_OFFSET(0x17FFCC80)
#define CADADLLHINE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17FFBE90)
#define CADADLLHINE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17FFB990)
#define CADADLLHINE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17FFB930)
#define CADADLLHINE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17FFC030)
#define CADADLLHINE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17FFC0B0)
#define CADADLLHINE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17FFB7D0)
#define CADADLLHINE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17FFCA40)
#define CADADLLHINE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17FFC020)
#define CADADLLHINE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17FFCBA0)
#define CADADLLHINE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17FFCC90)
#define CADADLLHINE__CTOR_OFFSET UNITYSDK_OFFSET(0x17FFCA30)

inline static constexpr unsigned int CADADLLHINE_TypeDefinitionIndex = 39866;

class CADADLLHINE : public ::MCMCOLAGFFI
{
public:
	::System::String* OFGLFNDMMEG; // 0x50
	::MoleMole::Config::DynamicInt* ABMMIJAIBGL; // 0x58
	::MoleMole::Config::DynamicString* NHFBFKDJCDG; // 0x60
	::MoleMole::Config::DynamicFloat* GKGABEIFCHK; // 0x68
	::System::Int32 DCMOICDBAAF; // 0x70
	::System::Boolean AJANCGHHGPE; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CADADLLHINE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CADADLLHINE_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + CADADLLHINE_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean CNJKDBMKJNP(::MoleMole::Battle::Entity* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CADADLLHINE_CNJKDBMKJNP_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CADADLLHINE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CADADLLHINE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CADADLLHINE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CADADLLHINE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CADADLLHINE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CADADLLHINE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CADADLLHINE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CADADLLHINE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CADADLLHINE_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CADADLLHINE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean DGBGONPBFBL(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CADADLLHINE_DGBGONPBFBL_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::CADADLLHINE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CADADLLHINE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CADADLLHINE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CADADLLHINE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
