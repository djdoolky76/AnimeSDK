#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define GKMNAMNAAMA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13CACF40)
#define GKMNAMNAAMA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13CACEB0)
#define GKMNAMNAAMA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13CAD390)
#define GKMNAMNAAMA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13CAD330)
#define GKMNAMNAAMA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13CAD050)
#define GKMNAMNAAMA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13CAD0D0)
#define GKMNAMNAAMA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13CACC70)
#define GKMNAMNAAMA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13CAD870)
#define GKMNAMNAAMA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13CAD040)
#define GKMNAMNAAMA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13CAD7E0)
#define GKMNAMNAAMA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13CAD630)
#define GKMNAMNAAMA__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAD5A0)

inline static constexpr unsigned int GKMNAMNAAMA_TypeDefinitionIndex = 79755;

class GKMNAMNAAMA : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* OBBOEBKPJDB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMNAMNAAMA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMNAMNAAMA_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GKMNAMNAAMA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMNAMNAAMA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMNAMNAAMA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GKMNAMNAAMA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GKMNAMNAAMA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GKMNAMNAAMA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GKMNAMNAAMA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GKMNAMNAAMA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMNAMNAAMA_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GKMNAMNAAMA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GKMNAMNAAMA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GKMNAMNAAMA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GKMNAMNAAMA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GKMNAMNAAMA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
