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
namespace System { template <typename T> class Action_1; }

#define HCEFLCMIANE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15FE6870)
#define HCEFLCMIANE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15FE67E0)
#define HCEFLCMIANE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15FE7180)
#define HCEFLCMIANE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15FE7120)
#define HCEFLCMIANE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15FE6980)
#define HCEFLCMIANE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15FE6A00)
#define HCEFLCMIANE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15FE6340)
#define HCEFLCMIANE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15FE7500)
#define HCEFLCMIANE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15FE6970)
#define HCEFLCMIANE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15FE7810)
#define HCEFLCMIANE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15FE7660)
#define HCEFLCMIANE__CTOR_OFFSET UNITYSDK_OFFSET(0x15FE7470)

inline static constexpr unsigned int HCEFLCMIANE_TypeDefinitionIndex = 75409;

class HCEFLCMIANE : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x30
	::HJMKCJBNIKK_1<::System::Single> KJIPEPMDFLC; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Single> AEHDDAOGMBM; // 0x58
	::System::Byte _padding1[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> FHJJKNIEAJD; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEFLCMIANE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEFLCMIANE_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HCEFLCMIANE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEFLCMIANE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEFLCMIANE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HCEFLCMIANE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HCEFLCMIANE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HCEFLCMIANE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HCEFLCMIANE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HCEFLCMIANE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HCEFLCMIANE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::HCEFLCMIANE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HCEFLCMIANE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HCEFLCMIANE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HCEFLCMIANE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEFLCMIANE_MGINDKKHBJL_OFFSET))(this);
	}
};
