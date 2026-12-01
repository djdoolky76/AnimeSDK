#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class AHPHGJCLHDJ;
class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IODGJIIJLEP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1783B0F0)
#define IODGJIIJLEP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1783B020)
#define IODGJIIJLEP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1783B9E0)
#define IODGJIIJLEP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1783B980)
#define IODGJIIJLEP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1783B200)
#define IODGJIIJLEP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1783B280)
#define IODGJIIJLEP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1783A960)
#define IODGJIIJLEP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1783C090)
#define IODGJIIJLEP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1783B1F0)
#define IODGJIIJLEP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1783C1F0)
#define IODGJIIJLEP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1783BEE0)
#define IODGJIIJLEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1783BDF0)

inline static constexpr unsigned int IODGJIIJLEP_TypeDefinitionIndex = 95983;

class IODGJIIJLEP : public ::GBCCHDJADGP
{
public:
	::System::String* LEHKDAEHCIL; // 0x30
	::Il2CppArray<::System::String*>* MKOMHOLOCDH; // 0x38
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x40
	::AHPHGJCLHDJ* GNMMNOADEPJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IODGJIIJLEP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IODGJIIJLEP_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IODGJIIJLEP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IODGJIIJLEP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IODGJIIJLEP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IODGJIIJLEP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IODGJIIJLEP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IODGJIIJLEP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IODGJIIJLEP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IODGJIIJLEP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IODGJIIJLEP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IODGJIIJLEP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IODGJIIJLEP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IODGJIIJLEP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IODGJIIJLEP_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IODGJIIJLEP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
