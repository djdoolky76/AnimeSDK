#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PHLBDAGJOEP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x165FFD30)
#define PHLBDAGJOEP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x165FFCA0)
#define PHLBDAGJOEP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x166002A0)
#define PHLBDAGJOEP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16600240)
#define PHLBDAGJOEP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x165FFE40)
#define PHLBDAGJOEP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x165FFEC0)
#define PHLBDAGJOEP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x165FFB70)
#define PHLBDAGJOEP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16600600)
#define PHLBDAGJOEP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x165FFE30)
#define PHLBDAGJOEP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16600570)
#define PHLBDAGJOEP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16600760)
#define PHLBDAGJOEP__CTOR_OFFSET UNITYSDK_OFFSET(0x166004E0)

inline static constexpr unsigned int PHLBDAGJOEP_TypeDefinitionIndex = 89811;

class PHLBDAGJOEP : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> ELGBPCMEINF; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLBDAGJOEP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLBDAGJOEP_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PHLBDAGJOEP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLBDAGJOEP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLBDAGJOEP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PHLBDAGJOEP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PHLBDAGJOEP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PHLBDAGJOEP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PHLBDAGJOEP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLBDAGJOEP_MGINDKKHBJL_OFFSET))(this);
	}

	static ::PHLBDAGJOEP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PHLBDAGJOEP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PHLBDAGJOEP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::PHLBDAGJOEP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PHLBDAGJOEP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PHLBDAGJOEP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
