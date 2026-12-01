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

#define CNKLDFLBBKM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x191DA420)
#define CNKLDFLBBKM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x191DA380)
#define CNKLDFLBBKM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x191DA9B0)
#define CNKLDFLBBKM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x191DA950)
#define CNKLDFLBBKM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x191DA530)
#define CNKLDFLBBKM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x191DA5B0)
#define CNKLDFLBBKM_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x191DA2F0)
#define CNKLDFLBBKM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x191DAEE0)
#define CNKLDFLBBKM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x191DA520)
#define CNKLDFLBBKM_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x191DAE50)
#define CNKLDFLBBKM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x191DACA0)
#define CNKLDFLBBKM__CTOR_OFFSET UNITYSDK_OFFSET(0x191DAC10)

inline static constexpr unsigned int CNKLDFLBBKM_TypeDefinitionIndex = 81103;

class CNKLDFLBBKM : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* MALMNGABOEK; // 0x30
	::JCPBPCODHDD* JFNJFFHKKJJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKLDFLBBKM__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKLDFLBBKM_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CNKLDFLBBKM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKLDFLBBKM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKLDFLBBKM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CNKLDFLBBKM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CNKLDFLBBKM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CNKLDFLBBKM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CNKLDFLBBKM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CNKLDFLBBKM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKLDFLBBKM_MGINDKKHBJL_OFFSET))(this);
	}

	static ::CNKLDFLBBKM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CNKLDFLBBKM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CNKLDFLBBKM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CNKLDFLBBKM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CNKLDFLBBKM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
