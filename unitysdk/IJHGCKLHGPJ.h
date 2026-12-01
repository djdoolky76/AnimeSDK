#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define IJHGCKLHGPJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13C76320)
#define IJHGCKLHGPJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13C76290)
#define IJHGCKLHGPJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13C76770)
#define IJHGCKLHGPJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13C76710)
#define IJHGCKLHGPJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13C76430)
#define IJHGCKLHGPJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13C764B0)
#define IJHGCKLHGPJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13C75FC0)
#define IJHGCKLHGPJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13C76C50)
#define IJHGCKLHGPJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13C76420)
#define IJHGCKLHGPJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13C76BC0)
#define IJHGCKLHGPJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13C76A10)
#define IJHGCKLHGPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13C76980)

inline static constexpr unsigned int IJHGCKLHGPJ_TypeDefinitionIndex = 42032;

class IJHGCKLHGPJ : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EMNDGCMLJMD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHGCKLHGPJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHGCKLHGPJ_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IJHGCKLHGPJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHGCKLHGPJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHGCKLHGPJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IJHGCKLHGPJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJHGCKLHGPJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IJHGCKLHGPJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::IJHGCKLHGPJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IJHGCKLHGPJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJHGCKLHGPJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHGCKLHGPJ_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJHGCKLHGPJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IJHGCKLHGPJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IJHGCKLHGPJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IJHGCKLHGPJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
