#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IMMIFPGPIKD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19C143B0)
#define IMMIFPGPIKD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19C14320)
#define IMMIFPGPIKD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19C14AA0)
#define IMMIFPGPIKD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19C14A40)
#define IMMIFPGPIKD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19C144C0)
#define IMMIFPGPIKD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19C14540)
#define IMMIFPGPIKD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19C13230)
#define IMMIFPGPIKD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19C15010)
#define IMMIFPGPIKD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19C144B0)
#define IMMIFPGPIKD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19C14F80)
#define IMMIFPGPIKD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19C14DD0)
#define IMMIFPGPIKD__CTOR_OFFSET UNITYSDK_OFFSET(0x19C14D40)

inline static constexpr unsigned int IMMIFPGPIKD_TypeDefinitionIndex = 87015;

class IMMIFPGPIKD : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* FGDJKAMJKAA; // 0x30
	::HJMKCJBNIKK_1<::System::String*> AHAFEJEFGGI; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> CANDBEOIOBA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMIFPGPIKD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMIFPGPIKD_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IMMIFPGPIKD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMIFPGPIKD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMIFPGPIKD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IMMIFPGPIKD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IMMIFPGPIKD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IMMIFPGPIKD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IMMIFPGPIKD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IMMIFPGPIKD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IMMIFPGPIKD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMMIFPGPIKD_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IMMIFPGPIKD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::IMMIFPGPIKD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IMMIFPGPIKD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IMMIFPGPIKD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
