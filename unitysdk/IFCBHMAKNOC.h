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

#define IFCBHMAKNOC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19D07B10)
#define IFCBHMAKNOC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19D07AA0)
#define IFCBHMAKNOC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19D07700)
#define IFCBHMAKNOC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19D076A0)
#define IFCBHMAKNOC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19D07C20)
#define IFCBHMAKNOC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19D07CA0)
#define IFCBHMAKNOC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19D075B0)
#define IFCBHMAKNOC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19D08040)
#define IFCBHMAKNOC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19D07C10)
#define IFCBHMAKNOC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19D08350)
#define IFCBHMAKNOC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19D081A0)
#define IFCBHMAKNOC__CTOR_OFFSET UNITYSDK_OFFSET(0x19D08030)

inline static constexpr unsigned int IFCBHMAKNOC_TypeDefinitionIndex = 68598;

class IFCBHMAKNOC : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* ACHDMNPAEBA; // 0x50
	::System::Collections::Generic::List_1<::System::String*>* DJIFMIABLNB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCBHMAKNOC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IFCBHMAKNOC_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IFCBHMAKNOC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IFCBHMAKNOC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCBHMAKNOC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCBHMAKNOC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IFCBHMAKNOC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::IFCBHMAKNOC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IFCBHMAKNOC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IFCBHMAKNOC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::IFCBHMAKNOC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IFCBHMAKNOC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IFCBHMAKNOC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IFCBHMAKNOC_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IFCBHMAKNOC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IFCBHMAKNOC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
