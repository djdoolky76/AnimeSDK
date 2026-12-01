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
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define AGIJCBGOCGE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14C3D080)
#define AGIJCBGOCGE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14C3D020)
#define AGIJCBGOCGE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14C3CD40)
#define AGIJCBGOCGE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14C3CCE0)
#define AGIJCBGOCGE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14C3D190)
#define AGIJCBGOCGE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14C3D210)
#define AGIJCBGOCGE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14C3CB90)
#define AGIJCBGOCGE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14C3D910)
#define AGIJCBGOCGE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14C3D180)
#define AGIJCBGOCGE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14C3D830)
#define AGIJCBGOCGE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14C3D680)
#define AGIJCBGOCGE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C3D670)

inline static constexpr unsigned int AGIJCBGOCGE_TypeDefinitionIndex = 45141;

class AGIJCBGOCGE : public ::MCMCOLAGFFI
{
public:
	::System::String* OFGLFNDMMEG; // 0x50
	::System::Boolean CCCGAEINPEH; // 0x58
	::System::Byte _padding0[0x3];
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGIJCBGOCGE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AGIJCBGOCGE_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AGIJCBGOCGE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AGIJCBGOCGE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGIJCBGOCGE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGIJCBGOCGE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AGIJCBGOCGE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AGIJCBGOCGE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AGIJCBGOCGE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AGIJCBGOCGE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AGIJCBGOCGE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AGIJCBGOCGE_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AGIJCBGOCGE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::AGIJCBGOCGE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AGIJCBGOCGE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AGIJCBGOCGE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
