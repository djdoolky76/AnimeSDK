#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/MoleMole/Config/ConfigAttackPatternType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityAnimEvent; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPNLMLGILEI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17E27530)
#define GPNLMLGILEI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17E27460)
#define GPNLMLGILEI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17E28260)
#define GPNLMLGILEI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17E28200)
#define GPNLMLGILEI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17E27640)
#define GPNLMLGILEI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17E276C0)
#define GPNLMLGILEI_HNDEOMLJOMP_OFFSET UNITYSDK_OFFSET(0x17E26CD0)
#define GPNLMLGILEI_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17E25120)
#define GPNLMLGILEI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17E287F0)
#define GPNLMLGILEI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17E27630)
#define GPNLMLGILEI_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17E28B00)
#define GPNLMLGILEI_OGOOMNACJJJ_OFFSET UNITYSDK_OFFSET(0x17E27040)
#define GPNLMLGILEI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17E28950)
#define GPNLMLGILEI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E28760)

inline static constexpr unsigned int GPNLMLGILEI_TypeDefinitionIndex = 97072;

class GPNLMLGILEI : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* CANDBEOIOBA; // 0x30
	::JCPBPCODHDD* FGDJKAMJKAA; // 0x38
	::HJMKCJBNIKK_1<::System::String*> AOPGIBBFNGD; // 0x40
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* MGDGDNNJIHA; // 0x60
	::JCPBPCODHDD* GBMLAMDPCEA; // 0x68
	::System::Boolean EPKHOKDAPKL; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPNLMLGILEI__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPNLMLGILEI_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GPNLMLGILEI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPNLMLGILEI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPNLMLGILEI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GPNLMLGILEI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPNLMLGILEI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GPNLMLGILEI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GPNLMLGILEI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GPNLMLGILEI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void OGOOMNACJJJ(::MoleMole::Config::ConfigEntityAnimEvent* AHNKGLNHMEH, ::System::String* LIEHHLACMBG, ::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* LDNKALGEIGN, ::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* KGEAPBGIIDA, ::System::Collections::Generic::List_1<::System::UInt32>* GGBKKLHDBLF, ::MoleMole::Config::ConfigAttackPatternType AFPJKNODCFB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAnimEvent*, ::System::String*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Quaternion>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::MoleMole::Config::ConfigAttackPatternType))((::PBYTE)hIl2Cpp + GPNLMLGILEI_OGOOMNACJJJ_OFFSET))(this, AHNKGLNHMEH, LIEHHLACMBG, FMCGPINOEPE, IGGLFNJMIMD, LDNKALGEIGN, KGEAPBGIIDA, GGBKKLHDBLF, AFPJKNODCFB);
	}

	static ::GPNLMLGILEI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GPNLMLGILEI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPNLMLGILEI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPNLMLGILEI_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Void HNDEOMLJOMP(::MoleMole::Config::ConfigEntityAnimEvent* AHNKGLNHMEH, ::System::String* LIEHHLACMBG, ::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::Vector3 GILJMDKAMKI, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::UInt32 DKBCCBONGHA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAnimEvent*, ::System::String*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32))((::PBYTE)hIl2Cpp + GPNLMLGILEI_HNDEOMLJOMP_OFFSET))(this, AHNKGLNHMEH, LIEHHLACMBG, FMCGPINOEPE, IGGLFNJMIMD, GILJMDKAMKI, GPFCLIJHAMB, DKBCCBONGHA);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GPNLMLGILEI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPNLMLGILEI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
