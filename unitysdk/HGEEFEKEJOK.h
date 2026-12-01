#pragma once
#include "unitysdk/unitysdk.h"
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
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HGEEFEKEJOK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13BD1C50)
#define HGEEFEKEJOK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13BD1BE0)
#define HGEEFEKEJOK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xCFF22D0)
#define HGEEFEKEJOK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13BD1B80)
#define HGEEFEKEJOK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13BD1D60)
#define HGEEFEKEJOK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xCFF26B0)
#define HGEEFEKEJOK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13BD1920)
#define HGEEFEKEJOK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xCFF2550)
#define HGEEFEKEJOK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13BD1D50)
#define HGEEFEKEJOK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0xCFF21F0)
#define HGEEFEKEJOK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13BD1DF0)
#define HGEEFEKEJOK__CTOR_OFFSET UNITYSDK_OFFSET(0x13BD1DE0)

inline static constexpr unsigned int HGEEFEKEJOK_TypeDefinitionIndex = 74506;

class HGEEFEKEJOK : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* GMMMOJMLICC; // 0x50
	::System::String* IOHIOHLIKCK; // 0x58
	::UnityEngine::Vector3 ENHAGBINNFN; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEEFEKEJOK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HGEEFEKEJOK_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HGEEFEKEJOK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HGEEFEKEJOK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEEFEKEJOK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEEFEKEJOK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HGEEFEKEJOK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HGEEFEKEJOK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HGEEFEKEJOK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HGEEFEKEJOK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HGEEFEKEJOK_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HGEEFEKEJOK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HGEEFEKEJOK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HGEEFEKEJOK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HGEEFEKEJOK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HGEEFEKEJOK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
