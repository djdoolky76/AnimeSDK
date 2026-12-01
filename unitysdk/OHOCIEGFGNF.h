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

#define OHOCIEGFGNF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17A1B8D0)
#define OHOCIEGFGNF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17A1B840)
#define OHOCIEGFGNF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17A1BFF0)
#define OHOCIEGFGNF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17A1BF90)
#define OHOCIEGFGNF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17A1B9E0)
#define OHOCIEGFGNF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17A1BA60)
#define OHOCIEGFGNF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17A1B610)
#define OHOCIEGFGNF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17A1C550)
#define OHOCIEGFGNF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17A1B9D0)
#define OHOCIEGFGNF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17A1C310)
#define OHOCIEGFGNF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17A1C3A0)
#define OHOCIEGFGNF__CTOR_OFFSET UNITYSDK_OFFSET(0x17A1C280)

inline static constexpr unsigned int OHOCIEGFGNF_TypeDefinitionIndex = 49959;

class OHOCIEGFGNF : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x30
	::HJMKCJBNIKK_1<::System::Int32> OBDDPDJMJNA; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Int32> KBJNALOPPLK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOCIEGFGNF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOCIEGFGNF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OHOCIEGFGNF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOCIEGFGNF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOCIEGFGNF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OHOCIEGFGNF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OHOCIEGFGNF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OHOCIEGFGNF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOCIEGFGNF_MGINDKKHBJL_OFFSET))(this);
	}

	static ::OHOCIEGFGNF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OHOCIEGFGNF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OHOCIEGFGNF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OHOCIEGFGNF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OHOCIEGFGNF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OHOCIEGFGNF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OHOCIEGFGNF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
