#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PPLDLGFBHNE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x187A6270)
#define PPLDLGFBHNE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x187A6200)
#define PPLDLGFBHNE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x187A5EB0)
#define PPLDLGFBHNE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x187A5E50)
#define PPLDLGFBHNE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x187A6380)
#define PPLDLGFBHNE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x187A6400)
#define PPLDLGFBHNE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x187A5CA0)
#define PPLDLGFBHNE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x187A6B00)
#define PPLDLGFBHNE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x187A6370)
#define PPLDLGFBHNE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x187A6A20)
#define PPLDLGFBHNE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x187A6C60)
#define PPLDLGFBHNE__CTOR_OFFSET UNITYSDK_OFFSET(0x187A6A10)

inline static constexpr unsigned int PPLDLGFBHNE_TypeDefinitionIndex = 66149;

class PPLDLGFBHNE : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* BDBHFFPDDND; // 0x50
	::System::String* OFGLFNDMMEG; // 0x58
	::System::Boolean CCCGAEINPEH; // 0x60
	::System::Byte _padding0[0x3];
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPLDLGFBHNE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PPLDLGFBHNE_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PPLDLGFBHNE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PPLDLGFBHNE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPLDLGFBHNE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPLDLGFBHNE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PPLDLGFBHNE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PPLDLGFBHNE_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::PPLDLGFBHNE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PPLDLGFBHNE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PPLDLGFBHNE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::PPLDLGFBHNE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PPLDLGFBHNE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PPLDLGFBHNE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PPLDLGFBHNE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PPLDLGFBHNE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
