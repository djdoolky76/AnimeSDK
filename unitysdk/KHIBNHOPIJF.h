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

#define KHIBNHOPIJF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x135AD6F0)
#define KHIBNHOPIJF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x135AD660)
#define KHIBNHOPIJF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x135ADC60)
#define KHIBNHOPIJF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x135ADC00)
#define KHIBNHOPIJF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x135AD800)
#define KHIBNHOPIJF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x135AD880)
#define KHIBNHOPIJF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x135AD4B0)
#define KHIBNHOPIJF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x135AE170)
#define KHIBNHOPIJF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x135AD7F0)
#define KHIBNHOPIJF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x135AE0E0)
#define KHIBNHOPIJF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x135ADF30)
#define KHIBNHOPIJF__CTOR_OFFSET UNITYSDK_OFFSET(0x135ADEA0)

inline static constexpr unsigned int KHIBNHOPIJF_TypeDefinitionIndex = 56966;

class KHIBNHOPIJF : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> EEHBAMGOPMB; // 0x30
	::System::Byte _padding0[0x18];
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIBNHOPIJF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIBNHOPIJF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KHIBNHOPIJF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIBNHOPIJF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIBNHOPIJF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KHIBNHOPIJF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KHIBNHOPIJF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KHIBNHOPIJF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KHIBNHOPIJF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KHIBNHOPIJF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KHIBNHOPIJF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KHIBNHOPIJF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIBNHOPIJF_MGINDKKHBJL_OFFSET))(this);
	}

	static ::KHIBNHOPIJF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KHIBNHOPIJF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KHIBNHOPIJF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
