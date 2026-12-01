#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/JNAELACDIAG.h"

class JCPBPCODHDD;
class JJDINHPGNHN;
class JNLJCNHHLDP;
class LCBEDGEEBHB;
class LODKMMPEDHL;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ELDKJHAIJHP_CFALMAIAIHM_OFFSET UNITYSDK_OFFSET(0x16211BE0)
#define ELDKJHAIJHP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16213B60)
#define ELDKJHAIJHP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16213A90)
#define ELDKJHAIJHP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16214CC0)
#define ELDKJHAIJHP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16214C60)
#define ELDKJHAIJHP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16213C70)
#define ELDKJHAIJHP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16213CF0)
#define ELDKJHAIJHP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16210E10)
#define ELDKJHAIJHP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16215480)
#define ELDKJHAIJHP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16213C60)
#define ELDKJHAIJHP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x162153F0)
#define ELDKJHAIJHP_PLHDKDLDBOA_OFFSET UNITYSDK_OFFSET(0x16213640)
#define ELDKJHAIJHP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x162155E0)
#define ELDKJHAIJHP__CTOR_OFFSET UNITYSDK_OFFSET(0x162152F0)

inline static constexpr unsigned int ELDKJHAIJHP_TypeDefinitionIndex = 48266;

class ELDKJHAIJHP : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* HKEDKHKGOCM; // 0x30
	::System::String* LEKGDGIIJLC; // 0x38
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> CANDBEOIOBA; // 0x40
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* FGDJKAMJKAA; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::String*, ::LCBEDGEEBHB*>* CLBCFFFDNFI; // 0x68
	::HJMKCJBNIKK_1<::System::Boolean> KHFIAEBJBGF; // 0x70
	::System::Byte _padding1[0x18];
	::System::Boolean GAMBDPIBFII; // 0x90
	::System::Byte _padding2[0x3];
	::System::Int32 EKPFFBMDNMI; // 0x94
	::System::Int32 FBCFNAKMMIL; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDKJHAIJHP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDKJHAIJHP_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ELDKJHAIJHP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDKJHAIJHP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDKJHAIJHP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ELDKJHAIJHP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ELDKJHAIJHP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ELDKJHAIJHP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDKJHAIJHP_MGINDKKHBJL_OFFSET))(this);
	}

	static ::ELDKJHAIJHP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ELDKJHAIJHP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ELDKJHAIJHP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::ELDKJHAIJHP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ELDKJHAIJHP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ELDKJHAIJHP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void CFALMAIAIHM(::System::Int32 KFKDNIMLCDL, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>* MOILNIDNJKG, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::JNAELACDIAG>* EPAKCIBHDMM, ::MoleMole::Battle::Entity* BNJOOAAEPGM, ::System::Boolean IEFABPJHOBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::JNAELACDIAG>*, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + ELDKJHAIJHP_CFALMAIAIHM_OFFSET))(this, KFKDNIMLCDL, MOILNIDNJKG, EPAKCIBHDMM, BNJOOAAEPGM, IEFABPJHOBP);
	}

	::System::Void PLHDKDLDBOA(::MoleMole::Battle::Entity* KKHKHODJKMG, ::JJDINHPGNHN* PJAPHHMDLFB, ::System::Collections::Generic::List_1<::System::String*>* HLDBFGAGJNC, ::System::Single HNADDAHLIFJ, ::System::Boolean IEFABPJHOBP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::JJDINHPGNHN*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + ELDKJHAIJHP_PLHDKDLDBOA_OFFSET))(this, KKHKHODJKMG, PJAPHHMDLFB, HLDBFGAGJNC, HNADDAHLIFJ, IEFABPJHOBP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ELDKJHAIJHP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
