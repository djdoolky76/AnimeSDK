#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace MoleMole::Config { class EffectAutoDynamicValue; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CPGFFJPPMOH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x191DD0B0)
#define CPGFFJPPMOH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x191DCFD0)
#define CPGFFJPPMOH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x191DDF40)
#define CPGFFJPPMOH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x191DDEE0)
#define CPGFFJPPMOH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x191DD1C0)
#define CPGFFJPPMOH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x191DD240)
#define CPGFFJPPMOH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x191DC660)
#define CPGFFJPPMOH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x191DE690)
#define CPGFFJPPMOH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x191DD1B0)
#define CPGFFJPPMOH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x191DE450)
#define CPGFFJPPMOH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x191DE4E0)
#define CPGFFJPPMOH__CTOR_OFFSET UNITYSDK_OFFSET(0x191DE3C0)

inline static constexpr unsigned int CPGFFJPPMOH_TypeDefinitionIndex = 65331;

class CPGFFJPPMOH : public ::GBCCHDJADGP
{
public:
	::MoleMole::Config::EffectAutoDynamicValue* GKNGPCBOPCJ; // 0x30
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> CANDBEOIOBA; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::String*> AHAFEJEFGGI; // 0x58
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* OBBOEBKPJDB; // 0x78
	::JCPBPCODHDD* EEBGKEBJIOD; // 0x80
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> KJCACKGPKJB; // 0x88
	::System::Byte _padding2[0x18];
	::JCPBPCODHDD* FGDJKAMJKAA; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGFFJPPMOH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGFFJPPMOH_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CPGFFJPPMOH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGFFJPPMOH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGFFJPPMOH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CPGFFJPPMOH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CPGFFJPPMOH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CPGFFJPPMOH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGFFJPPMOH_MGINDKKHBJL_OFFSET))(this);
	}

	static ::CPGFFJPPMOH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CPGFFJPPMOH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CPGFFJPPMOH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CPGFFJPPMOH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CPGFFJPPMOH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CPGFFJPPMOH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CPGFFJPPMOH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
