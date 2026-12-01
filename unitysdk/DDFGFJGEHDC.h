#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/TextureSheetInterruptType.h"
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

#define DDFGFJGEHDC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19634CD0)
#define DDFGFJGEHDC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19634C50)
#define DDFGFJGEHDC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x196347E0)
#define DDFGFJGEHDC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19634780)
#define DDFGFJGEHDC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19634DE0)
#define DDFGFJGEHDC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19634E60)
#define DDFGFJGEHDC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19634690)
#define DDFGFJGEHDC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19635970)
#define DDFGFJGEHDC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19634DD0)
#define DDFGFJGEHDC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x196356E0)
#define DDFGFJGEHDC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x196357C0)
#define DDFGFJGEHDC__CTOR_OFFSET UNITYSDK_OFFSET(0x196356D0)

inline static constexpr unsigned int DDFGFJGEHDC_TypeDefinitionIndex = 48631;

class DDFGFJGEHDC : public ::MCMCOLAGFFI
{
public:
	::System::String* GNDINLOILAE; // 0x50
	::System::String* OGDKMOPIHOO; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* FKCCMJLEJJH; // 0x60
	::MoleMole::Config::TextureSheetInterruptType OHJLAAGEMJN; // 0x68
	::System::Boolean GJCDIIGLHGB; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFGFJGEHDC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DDFGFJGEHDC_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDFGFJGEHDC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DDFGFJGEHDC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFGFJGEHDC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDFGFJGEHDC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DDFGFJGEHDC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DDFGFJGEHDC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDFGFJGEHDC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DDFGFJGEHDC_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::DDFGFJGEHDC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DDFGFJGEHDC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDFGFJGEHDC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DDFGFJGEHDC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DDFGFJGEHDC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DDFGFJGEHDC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
