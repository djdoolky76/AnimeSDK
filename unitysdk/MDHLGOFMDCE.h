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
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDHLGOFMDCE_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x16921CE0)
#define MDHLGOFMDCE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x169224C0)
#define MDHLGOFMDCE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16922430)
#define MDHLGOFMDCE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16921D50)
#define MDHLGOFMDCE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16921CF0)
#define MDHLGOFMDCE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x169225D0)
#define MDHLGOFMDCE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16922650)
#define MDHLGOFMDCE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16921BF0)
#define MDHLGOFMDCE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16923020)
#define MDHLGOFMDCE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x169225C0)
#define MDHLGOFMDCE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16923180)
#define MDHLGOFMDCE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16923260)
#define MDHLGOFMDCE__CTOR_OFFSET UNITYSDK_OFFSET(0x16923010)

inline static constexpr unsigned int MDHLGOFMDCE_TypeDefinitionIndex = 52611;

class MDHLGOFMDCE : public ::MCMCOLAGFFI
{
public:
	::System::String* ALABCOMHHGM; // 0x50
	::System::Collections::Generic::List_1<::System::String*>* CANIMIOOALJ; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* GDDHGEEKNPH; // 0x60
	::System::Collections::Generic::List_1<::System::String*>* AADAMIHLFPB; // 0x68
	::System::Boolean DLMLNFIIANH; // 0x70
	::System::Byte _padding0[0x3];
	::System::Int32 EIHLHAHOKEK; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHLGOFMDCE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MDHLGOFMDCE_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHLGOFMDCE_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MDHLGOFMDCE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MDHLGOFMDCE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHLGOFMDCE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHLGOFMDCE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MDHLGOFMDCE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MDHLGOFMDCE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MDHLGOFMDCE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MDHLGOFMDCE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MDHLGOFMDCE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MDHLGOFMDCE_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MDHLGOFMDCE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MDHLGOFMDCE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MDHLGOFMDCE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MDHLGOFMDCE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
