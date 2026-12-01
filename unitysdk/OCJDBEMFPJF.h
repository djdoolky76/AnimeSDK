#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HNEADHFFCAN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace MoleMole::Config { class ConfigDynamicValue; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OCJDBEMFPJF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1488FAE0)
#define OCJDBEMFPJF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1488FA20)
#define OCJDBEMFPJF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14890310)
#define OCJDBEMFPJF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x148902B0)
#define OCJDBEMFPJF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1488FBF0)
#define OCJDBEMFPJF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1488FC70)
#define OCJDBEMFPJF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1488F6C0)
#define OCJDBEMFPJF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14890870)
#define OCJDBEMFPJF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1488FBE0)
#define OCJDBEMFPJF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x148909D0)
#define OCJDBEMFPJF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x148906C0)
#define OCJDBEMFPJF__CTOR_OFFSET UNITYSDK_OFFSET(0x14890630)

inline static constexpr unsigned int OCJDBEMFPJF_TypeDefinitionIndex = 66024;

class OCJDBEMFPJF : public ::GBCCHDJADGP
{
public:
	::System::String* EIJPGDDFBEA; // 0x30
	::JCPBPCODHDD* JFNJFFHKKJJ; // 0x38
	::MoleMole::Config::ConfigDynamicValue* JECLGBLFHEN; // 0x40
	::HNEADHFFCAN DDBHAAGCLNG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJDBEMFPJF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJDBEMFPJF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OCJDBEMFPJF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJDBEMFPJF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJDBEMFPJF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OCJDBEMFPJF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OCJDBEMFPJF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OCJDBEMFPJF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OCJDBEMFPJF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OCJDBEMFPJF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OCJDBEMFPJF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OCJDBEMFPJF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OCJDBEMFPJF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OCJDBEMFPJF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJDBEMFPJF_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OCJDBEMFPJF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
