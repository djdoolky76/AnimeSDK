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

#define NFGEBENHLDO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x132B03E0)
#define NFGEBENHLDO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x132B0350)
#define NFGEBENHLDO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x132B0B00)
#define NFGEBENHLDO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x132B0AA0)
#define NFGEBENHLDO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x132B04F0)
#define NFGEBENHLDO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x132B0570)
#define NFGEBENHLDO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x132B0180)
#define NFGEBENHLDO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x132B0EB0)
#define NFGEBENHLDO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x132B04E0)
#define NFGEBENHLDO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x132B0E20)
#define NFGEBENHLDO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x132B1010)
#define NFGEBENHLDO__CTOR_OFFSET UNITYSDK_OFFSET(0x132B0D90)

inline static constexpr unsigned int NFGEBENHLDO_TypeDefinitionIndex = 88244;

class NFGEBENHLDO : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* FPOMKPGIJAM; // 0x30
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> AENFOOLIGCC; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> LHOPCJGBEHO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFGEBENHLDO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFGEBENHLDO_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NFGEBENHLDO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFGEBENHLDO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFGEBENHLDO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NFGEBENHLDO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NFGEBENHLDO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFGEBENHLDO_MGINDKKHBJL_OFFSET))(this);
	}

	static ::NFGEBENHLDO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NFGEBENHLDO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NFGEBENHLDO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::NFGEBENHLDO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NFGEBENHLDO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NFGEBENHLDO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NFGEBENHLDO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NFGEBENHLDO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
