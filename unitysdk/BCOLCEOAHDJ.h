#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABGGLMBJBCB.h"
#include "unitysdk/BGPKIJFIFJF.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define BCOLCEOAHDJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18DC5020)
#define BCOLCEOAHDJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18DC4FD0)
#define BCOLCEOAHDJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18DC57A0)
#define BCOLCEOAHDJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18DC5740)
#define BCOLCEOAHDJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18DC5130)
#define BCOLCEOAHDJ_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x18DC5AB0)
#define BCOLCEOAHDJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18DC51B0)
#define BCOLCEOAHDJ_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x18DC61F0)
#define BCOLCEOAHDJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18DC5EE0)
#define BCOLCEOAHDJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18DC5120)
#define BCOLCEOAHDJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18DC6040)
#define BCOLCEOAHDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18DC5ED0)

inline static constexpr unsigned int BCOLCEOAHDJ_TypeDefinitionIndex = 42285;

class BCOLCEOAHDJ : public ::BGPKIJFIFJF
{
public:
	::System::String* GNCOPDCLNKL; // 0x10
	::ABGGLMBJBCB DCMOICDBAAF; // 0x18
	::System::Int32 ENHAGBINNFN; // 0x1C
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOLCEOAHDJ__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BCOLCEOAHDJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::BGPKIJFIFJF* DFKGBHLNJNB()
	{
		return ((::BGPKIJFIFJF*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOLCEOAHDJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOLCEOAHDJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BCOLCEOAHDJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BCOLCEOAHDJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GLGGIJLHOJC(::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* BBDNCAGLHGP, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* ENIMNEAAHJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + BCOLCEOAHDJ_GLGGIJLHOJC_OFFSET))(this, BBDNCAGLHGP, ENIMNEAAHJB);
	}

	static ::BCOLCEOAHDJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BCOLCEOAHDJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BCOLCEOAHDJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::BCOLCEOAHDJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BCOLCEOAHDJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BCOLCEOAHDJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BCOLCEOAHDJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* JHCNJMPAMGC, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + BCOLCEOAHDJ_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BCOLCEOAHDJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
