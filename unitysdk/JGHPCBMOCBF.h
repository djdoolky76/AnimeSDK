#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define JGHPCBMOCBF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x163C0610)
#define JGHPCBMOCBF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x163C0550)
#define JGHPCBMOCBF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x163C0E70)
#define JGHPCBMOCBF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x163C0E10)
#define JGHPCBMOCBF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x163C0720)
#define JGHPCBMOCBF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x163C07A0)
#define JGHPCBMOCBF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x163C02A0)
#define JGHPCBMOCBF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x163C11E0)
#define JGHPCBMOCBF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x163C0710)
#define JGHPCBMOCBF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x163C1340)
#define JGHPCBMOCBF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x163C13D0)
#define JGHPCBMOCBF__CTOR_OFFSET UNITYSDK_OFFSET(0x163C1150)

inline static constexpr unsigned int JGHPCBMOCBF_TypeDefinitionIndex = 51044;

class JGHPCBMOCBF : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* BADGBBNNDBA; // 0x30
	::JNLJCNHHLDP* BDEADEAAFPJ; // 0x38
	::JNLJCNHHLDP* MJDDJHNJKLN; // 0x40
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> JFNJFFHKKJJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGHPCBMOCBF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGHPCBMOCBF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JGHPCBMOCBF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGHPCBMOCBF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGHPCBMOCBF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JGHPCBMOCBF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JGHPCBMOCBF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JGHPCBMOCBF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JGHPCBMOCBF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JGHPCBMOCBF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JGHPCBMOCBF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JGHPCBMOCBF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGHPCBMOCBF_MGINDKKHBJL_OFFSET))(this);
	}

	static ::JGHPCBMOCBF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JGHPCBMOCBF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JGHPCBMOCBF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
