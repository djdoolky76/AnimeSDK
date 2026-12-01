#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define BGPKIJFIFJF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x126A7EF0)
#define BGPKIJFIFJF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x126A7EE0)
#define BGPKIJFIFJF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x126A8090)
#define BGPKIJFIFJF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x126A8080)
#define BGPKIJFIFJF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x126A8010)
#define BGPKIJFIFJF_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x126A80A0)
#define BGPKIJFIFJF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x126A8070)
#define BGPKIJFIFJF_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x126A8000)
#define BGPKIJFIFJF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x126A8250)
#define BGPKIJFIFJF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x126A7FF0)
#define BGPKIJFIFJF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x126A8100)
#define BGPKIJFIFJF__CTOR_OFFSET UNITYSDK_OFFSET(0x126A80F0)

inline static constexpr unsigned int BGPKIJFIFJF_TypeDefinitionIndex = 78320;

class BGPKIJFIFJF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPKIJFIFJF__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BGPKIJFIFJF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::BGPKIJFIFJF* DFKGBHLNJNB()
	{
		return ((::BGPKIJFIFJF*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPKIJFIFJF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPKIJFIFJF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPKIJFIFJF_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGPKIJFIFJF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGPKIJFIFJF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GLGGIJLHOJC(::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* BBDNCAGLHGP, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* ENIMNEAAHJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + BGPKIJFIFJF_GLGGIJLHOJC_OFFSET))(this, BBDNCAGLHGP, ENIMNEAAHJB);
	}

	static ::BGPKIJFIFJF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BGPKIJFIFJF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGPKIJFIFJF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BGPKIJFIFJF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BGPKIJFIFJF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BGPKIJFIFJF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGPKIJFIFJF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGPKIJFIFJF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
