#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MNDEAHGGADN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1568B860)
#define MNDEAHGGADN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1568B7C0)
#define MNDEAHGGADN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1568BDF0)
#define MNDEAHGGADN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1568BD90)
#define MNDEAHGGADN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1568B970)
#define MNDEAHGGADN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1568B9F0)
#define MNDEAHGGADN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1568B450)
#define MNDEAHGGADN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1568C290)
#define MNDEAHGGADN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1568B960)
#define MNDEAHGGADN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1568C3F0)
#define MNDEAHGGADN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1568C0E0)
#define MNDEAHGGADN__CTOR_OFFSET UNITYSDK_OFFSET(0x1568C050)

inline static constexpr unsigned int MNDEAHGGADN_TypeDefinitionIndex = 72184;

class MNDEAHGGADN : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* MALMNGABOEK; // 0x30
	::JCPBPCODHDD* JFNJFFHKKJJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDEAHGGADN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDEAHGGADN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MNDEAHGGADN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDEAHGGADN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDEAHGGADN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MNDEAHGGADN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MNDEAHGGADN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MNDEAHGGADN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MNDEAHGGADN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MNDEAHGGADN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MNDEAHGGADN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MNDEAHGGADN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MNDEAHGGADN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MNDEAHGGADN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDEAHGGADN_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MNDEAHGGADN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
