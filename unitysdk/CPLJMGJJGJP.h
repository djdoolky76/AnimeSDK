#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGPKIJFIFJF.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define CPLJMGJJGJP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1AE4AB70)
#define CPLJMGJJGJP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1AE4AB20)
#define CPLJMGJJGJP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1AE4AFB0)
#define CPLJMGJJGJP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AE4AF50)
#define CPLJMGJJGJP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AE4ACF0)
#define CPLJMGJJGJP_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1AE4B180)
#define CPLJMGJJGJP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1AE4AD70)
#define CPLJMGJJGJP_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x1AE4AC80)
#define CPLJMGJJGJP_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1AE4B410)
#define CPLJMGJJGJP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1AE4B4B0)
#define CPLJMGJJGJP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1AE4AC70)
#define CPLJMGJJGJP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1AE4B260)
#define CPLJMGJJGJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE4B250)

inline static constexpr unsigned int CPLJMGJJGJP_TypeDefinitionIndex = 70490;

class CPLJMGJJGJP : public ::BGPKIJFIFJF
{
public:
	::Il2CppArray<::BGPKIJFIFJF*>* EAEBGACOCOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLJMGJJGJP__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CPLJMGJJGJP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::BGPKIJFIFJF* DFKGBHLNJNB()
	{
		return ((::BGPKIJFIFJF*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLJMGJJGJP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLJMGJJGJP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPLJMGJJGJP_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CPLJMGJJGJP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CPLJMGJJGJP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GLGGIJLHOJC(::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* BBDNCAGLHGP, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* ENIMNEAAHJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + CPLJMGJJGJP_GLGGIJLHOJC_OFFSET))(this, BBDNCAGLHGP, ENIMNEAAHJB);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CPLJMGJJGJP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CPLJMGJJGJP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CPLJMGJJGJP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CPLJMGJJGJP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CPLJMGJJGJP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* JHCNJMPAMGC, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + CPLJMGJJGJP_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::CPLJMGJJGJP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CPLJMGJJGJP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CPLJMGJJGJP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
