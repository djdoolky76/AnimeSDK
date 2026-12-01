#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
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
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BKAMIAFIFOD_ANBABEAIPEM_OFFSET UNITYSDK_OFFSET(0x15A8A4F0)
#define BKAMIAFIFOD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15A8ACF0)
#define BKAMIAFIFOD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15A8AC90)
#define BKAMIAFIFOD_FDEJELAKAEK_OFFSET UNITYSDK_OFFSET(0x15A8A430)
#define BKAMIAFIFOD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15A8A8F0)
#define BKAMIAFIFOD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15A8A890)
#define BKAMIAFIFOD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15A8AE00)
#define BKAMIAFIFOD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15A8AE80)
#define BKAMIAFIFOD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15A89BE0)
#define BKAMIAFIFOD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15A8B2B0)
#define BKAMIAFIFOD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15A8ADF0)
#define BKAMIAFIFOD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15A8B1D0)
#define BKAMIAFIFOD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15A8B410)
#define BKAMIAFIFOD__CTOR_OFFSET UNITYSDK_OFFSET(0x15A8B1C0)

inline static constexpr unsigned int BKAMIAFIFOD_TypeDefinitionIndex = 44268;

class BKAMIAFIFOD : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* MKOMHOLOCDH; // 0x50
	::System::Int32 ADACGHCCCAB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKAMIAFIFOD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BKAMIAFIFOD_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKAMIAFIFOD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BKAMIAFIFOD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKAMIAFIFOD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKAMIAFIFOD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BKAMIAFIFOD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::System::Void FDEJELAKAEK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BKAMIAFIFOD_FDEJELAKAEK_OFFSET))(GKLLGGAELNG);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BKAMIAFIFOD_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BKAMIAFIFOD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BKAMIAFIFOD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BKAMIAFIFOD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BKAMIAFIFOD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::BKAMIAFIFOD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BKAMIAFIFOD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKAMIAFIFOD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKAMIAFIFOD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void ANBABEAIPEM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BKAMIAFIFOD_ANBABEAIPEM_OFFSET))(this, GKLLGGAELNG);
	}
};
