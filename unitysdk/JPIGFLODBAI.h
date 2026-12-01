#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGPCDDANHJJ.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define JPIGFLODBAI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17933E60)
#define JPIGFLODBAI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17933DD0)
#define JPIGFLODBAI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17933A30)
#define JPIGFLODBAI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x179339D0)
#define JPIGFLODBAI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17933F70)
#define JPIGFLODBAI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17933FF0)
#define JPIGFLODBAI_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x179338C0)
#define JPIGFLODBAI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x179348F0)
#define JPIGFLODBAI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17933F60)
#define JPIGFLODBAI_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17934A50)
#define JPIGFLODBAI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17934B30)
#define JPIGFLODBAI__CTOR_OFFSET UNITYSDK_OFFSET(0x179348E0)

inline static constexpr unsigned int JPIGFLODBAI_TypeDefinitionIndex = 61396;

class JPIGFLODBAI : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* JMGMNAPDNEP; // 0x50
	::MoleMole::Config::DynamicFloat* ADPBKLKNOCC; // 0x58
	::MoleMole::Config::DynamicFloat* PEKLMDJHIIE; // 0x60
	::MoleMole::Config::DynamicFloat* CFAOBGNGGCM; // 0x68
	::UnityEngine::Vector3 OLGFMAHFADC; // 0x70
	::LGPCDDANHJJ HEMFNPKKIAM; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIGFLODBAI__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JPIGFLODBAI_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JPIGFLODBAI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JPIGFLODBAI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIGFLODBAI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPIGFLODBAI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JPIGFLODBAI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JPIGFLODBAI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JPIGFLODBAI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JPIGFLODBAI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JPIGFLODBAI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JPIGFLODBAI_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JPIGFLODBAI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JPIGFLODBAI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JPIGFLODBAI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JPIGFLODBAI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
