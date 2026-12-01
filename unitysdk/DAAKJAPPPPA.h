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

#define DAAKJAPPPPA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16F74E70)
#define DAAKJAPPPPA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16F74DE0)
#define DAAKJAPPPPA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16F755A0)
#define DAAKJAPPPPA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16F75540)
#define DAAKJAPPPPA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16F74F80)
#define DAAKJAPPPPA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16F75000)
#define DAAKJAPPPPA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16F74B20)
#define DAAKJAPPPPA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16F75B00)
#define DAAKJAPPPPA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16F74F70)
#define DAAKJAPPPPA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16F758C0)
#define DAAKJAPPPPA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16F75950)
#define DAAKJAPPPPA__CTOR_OFFSET UNITYSDK_OFFSET(0x16F75830)

inline static constexpr unsigned int DAAKJAPPPPA_TypeDefinitionIndex = 62971;

class DAAKJAPPPPA : public ::NLCAMJIBDJG
{
public:
	::HJMKCJBNIKK_1<::System::Single> NDENNIHIHLB; // 0x30
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> GGHMDFDFIFA; // 0x50
	::System::Byte _padding1[0x18];
	::JNLJCNHHLDP* FBHELEPHOIK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAKJAPPPPA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAKJAPPPPA_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DAAKJAPPPPA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAKJAPPPPA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAKJAPPPPA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DAAKJAPPPPA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DAAKJAPPPPA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAKJAPPPPA_MGINDKKHBJL_OFFSET))(this);
	}

	static ::DAAKJAPPPPA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DAAKJAPPPPA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DAAKJAPPPPA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DAAKJAPPPPA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DAAKJAPPPPA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DAAKJAPPPPA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DAAKJAPPPPA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DAAKJAPPPPA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
