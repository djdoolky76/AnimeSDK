#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFLLPDNDAHK.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class ALMKJMHMOCO;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FEOMADGALDC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19A7BFA0)
#define FEOMADGALDC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19A7BF00)
#define FEOMADGALDC_FFIIGJCBPKO_OFFSET UNITYSDK_OFFSET(0x19A7C900)
#define FEOMADGALDC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19A7C510)
#define FEOMADGALDC_FNKEHDIOLIA_OFFSET UNITYSDK_OFFSET(0x19A7C820)
#define FEOMADGALDC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19A7C4B0)
#define FEOMADGALDC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19A7C0B0)
#define FEOMADGALDC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19A7C130)
#define FEOMADGALDC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19A7C990)
#define FEOMADGALDC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19A7C0A0)
#define FEOMADGALDC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19A7CAF0)
#define FEOMADGALDC__CTOR_OFFSET UNITYSDK_OFFSET(0x19A7C8F0)

inline static constexpr unsigned int FEOMADGALDC_TypeDefinitionIndex = 72756;

class FEOMADGALDC : public ::JFLLPDNDAHK
{
public:
	::System::String* GNCIEAIJNCA; // 0x18
	::Il2CppArray<::System::String*>* IBHBBBEDFME; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEOMADGALDC__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FEOMADGALDC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::JFLLPDNDAHK* DFKGBHLNJNB()
	{
		return ((::JFLLPDNDAHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEOMADGALDC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEOMADGALDC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FEOMADGALDC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FEOMADGALDC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::ALMKJMHMOCO* FNKEHDIOLIA()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEOMADGALDC_FNKEHDIOLIA_OFFSET))(this);
	}

	::ALMKJMHMOCO* FFIIGJCBPKO()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEOMADGALDC_FFIIGJCBPKO_OFFSET))(this);
	}

	static ::FEOMADGALDC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FEOMADGALDC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FEOMADGALDC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::FEOMADGALDC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FEOMADGALDC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FEOMADGALDC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FEOMADGALDC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FEOMADGALDC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
