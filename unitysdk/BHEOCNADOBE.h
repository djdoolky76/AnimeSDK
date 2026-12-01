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

#define BHEOCNADOBE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17FCC040)
#define BHEOCNADOBE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17FCBFB0)
#define BHEOCNADOBE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17FCC760)
#define BHEOCNADOBE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17FCC700)
#define BHEOCNADOBE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17FCC150)
#define BHEOCNADOBE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17FCC1D0)
#define BHEOCNADOBE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17FCBD70)
#define BHEOCNADOBE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17FCCC30)
#define BHEOCNADOBE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17FCC140)
#define BHEOCNADOBE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17FCCD90)
#define BHEOCNADOBE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17FCCA80)
#define BHEOCNADOBE__CTOR_OFFSET UNITYSDK_OFFSET(0x17FCC9F0)

inline static constexpr unsigned int BHEOCNADOBE_TypeDefinitionIndex = 87664;

class BHEOCNADOBE : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> OBDDPDJMJNA; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50
	::HJMKCJBNIKK_1<::System::Single> KBJNALOPPLK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEOCNADOBE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEOCNADOBE_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BHEOCNADOBE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEOCNADOBE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEOCNADOBE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BHEOCNADOBE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BHEOCNADOBE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BHEOCNADOBE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BHEOCNADOBE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BHEOCNADOBE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BHEOCNADOBE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BHEOCNADOBE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BHEOCNADOBE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BHEOCNADOBE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BHEOCNADOBE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEOCNADOBE_MGINDKKHBJL_OFFSET))(this);
	}
};
