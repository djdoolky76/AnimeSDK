#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNJEAJDFJPB.h"
#include "unitysdk/IPLAFIDIIPN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class ConfigSuiteV2RandomResult; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define APFHHEGBDKH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x157A6B90)
#define APFHHEGBDKH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x157A6B20)
#define APFHHEGBDKH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x157A72A0)
#define APFHHEGBDKH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x157A7240)
#define APFHHEGBDKH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x157A6CA0)
#define APFHHEGBDKH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x157A6D20)
#define APFHHEGBDKH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x157A7610)
#define APFHHEGBDKH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x157A6C90)
#define APFHHEGBDKH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x157A7770)
#define APFHHEGBDKH__CTOR_OFFSET UNITYSDK_OFFSET(0x157A7600)

inline static constexpr unsigned int APFHHEGBDKH_TypeDefinitionIndex = 69624;

class APFHHEGBDKH : public ::BNJEAJDFJPB
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigSuiteV2RandomResult*>* HBEFLFCGANP; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* LBCIAJPOMKF; // 0x20
	::IPLAFIDIIPN BOHJEICENBH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APFHHEGBDKH__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + APFHHEGBDKH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::BNJEAJDFJPB* DFKGBHLNJNB()
	{
		return ((::BNJEAJDFJPB*(*)(::PVOID))((::PBYTE)hIl2Cpp + APFHHEGBDKH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APFHHEGBDKH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + APFHHEGBDKH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + APFHHEGBDKH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + APFHHEGBDKH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + APFHHEGBDKH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::APFHHEGBDKH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::APFHHEGBDKH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + APFHHEGBDKH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::APFHHEGBDKH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::APFHHEGBDKH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + APFHHEGBDKH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
