#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/JLMCELKBMGN_PIOJMKPFOEN.h"

class IPMPAPPOAMK;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JLMCELKBMGN_BIJBLIBCDHF_OFFSET UNITYSDK_OFFSET(0x1472CA80)
#define JLMCELKBMGN_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1472C250)
#define JLMCELKBMGN_CLEIPKJJPLF_OFFSET UNITYSDK_OFFSET(0x1472C560)
#define JLMCELKBMGN_CLJDFMJGLGP_OFFSET UNITYSDK_OFFSET(0x1472C700)
#define JLMCELKBMGN_CLJOHOILGHH_OFFSET UNITYSDK_OFFSET(0x1472C6D0)
#define JLMCELKBMGN_DCBMKOAOHFL_OFFSET UNITYSDK_OFFSET(0x1472C7B0)
#define JLMCELKBMGN_DFDECABKOBE_OFFSET UNITYSDK_OFFSET(0x1472C570)
#define JLMCELKBMGN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1472D290)
#define JLMCELKBMGN_DKAPHLNBBBN_OFFSET UNITYSDK_OFFSET(0x1472CB10)
#define JLMCELKBMGN_DMHMMEJKCNO_OFFSET UNITYSDK_OFFSET(0x1472D170)
#define JLMCELKBMGN_FODOJAJFIFA_OFFSET UNITYSDK_OFFSET(0x1472C6F0)
#define JLMCELKBMGN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1472BE40)
#define JLMCELKBMGN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1472D320)
#define JLMCELKBMGN_IABIMBIOGOI_OFFSET UNITYSDK_OFFSET(0x1472C1E0)
#define JLMCELKBMGN_IPEBCBEOEKF_OFFSET UNITYSDK_OFFSET(0x1472C6E0)
#define JLMCELKBMGN_KAPJDNPPOID_OFFSET UNITYSDK_OFFSET(0x1472D280)
#define JLMCELKBMGN_MDLFPGOFGML_OFFSET UNITYSDK_OFFSET(0x1472CB20)
#define JLMCELKBMGN_NHAKPPPFHFE_OFFSET UNITYSDK_OFFSET(0x1472C510)
#define JLMCELKBMGN_OAKBOMMEIOG_OFFSET UNITYSDK_OFFSET(0x1472C580)
#define JLMCELKBMGN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1472BC40)
#define JLMCELKBMGN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1472BE90)
#define JLMCELKBMGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1472BF10)

inline static constexpr unsigned int JLMCELKBMGN_TypeDefinitionIndex = 92672;

class JLMCELKBMGN : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xD4; // 0x0
	::System::Collections::Generic::List_1<::System::String*>* IDDBBKPBPLD; // 0x48
	::System::Collections::Generic::List_1<::System::Object*>* MFHNHIIHPLA; // 0x50
	::System::Collections::Generic::List_1<::IPMPAPPOAMK*>* IJDEJDDJGHD; // 0x58
	::System::Collections::Generic::HashSet_1<::System::String*>* PFBCCOPJJNC; // 0x60
	::System::Collections::Generic::List_1<::System::Object*>* _COBANCPFMAG_k__BackingField; // 0x68
	::System::Collections::Generic::HashSet_1<::System::String*>* KDCEJHJMPFB; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* FGKMMCHBGAL; // 0x78
	::System::Int32 _EPIELOBKLDJ_k__BackingField; // 0x80

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLMCELKBMGN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCELKBMGN__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCELKBMGN_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCELKBMGN_GETCLASSID_OFFSET))(this);
	}

	::System::Void IABIMBIOGOI(::JLMCELKBMGN_PIOJMKPFOEN ICFHFEKMICL)
	{
		return ((::System::Void(*)(::PVOID, ::JLMCELKBMGN_PIOJMKPFOEN))((::PBYTE)hIl2Cpp + JLMCELKBMGN_IABIMBIOGOI_OFFSET))(this, ICFHFEKMICL);
	}

	::System::Void CBKLEJCBEGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCELKBMGN_CBKLEJCBEGL_OFFSET))(this);
	}

	::System::Void NHAKPPPFHFE(::System::Int32 BOHPKAILHCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLMCELKBMGN_NHAKPPPFHFE_OFFSET))(this, BOHPKAILHCC);
	}

	::System::Collections::Generic::List_1<::System::Object*>* CLEIPKJJPLF()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCELKBMGN_CLEIPKJJPLF_OFFSET))(this);
	}

	::System::Void DFDECABKOBE(::System::Collections::Generic::List_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JLMCELKBMGN_DFDECABKOBE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OAKBOMMEIOG(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JLMCELKBMGN_OAKBOMMEIOG_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Int32 CLJOHOILGHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCELKBMGN_CLJOHOILGHH_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* IPEBCBEOEKF()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCELKBMGN_IPEBCBEOEKF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* FODOJAJFIFA()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCELKBMGN_FODOJAJFIFA_OFFSET))(this);
	}

	::System::Void CLJDFMJGLGP(::System::String* LGLNMOJIHIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JLMCELKBMGN_CLJDFMJGLGP_OFFSET))(this, LGLNMOJIHIK);
	}

	::System::Boolean DCBMKOAOHFL(::System::Int32 ICGGOAODBFJ, ::System::Int32& AIMDAECLPNB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JLMCELKBMGN_DCBMKOAOHFL_OFFSET))(this, ICGGOAODBFJ, AIMDAECLPNB);
	}

	::System::Void DKAPHLNBBBN(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLMCELKBMGN_DKAPHLNBBBN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BIJBLIBCDHF(::System::String* DDAJHJLGIAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JLMCELKBMGN_BIJBLIBCDHF_OFFSET))(this, DDAJHJLGIAI);
	}

	::System::Boolean MDLFPGOFGML(::System::Int32 ICGGOAODBFJ, ::System::Int32& FJADNEECFME)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JLMCELKBMGN_MDLFPGOFGML_OFFSET))(this, ICGGOAODBFJ, FJADNEECFME);
	}

	::System::Collections::Generic::List_1<::IPMPAPPOAMK*>* KAPJDNPPOID()
	{
		return ((::System::Collections::Generic::List_1<::IPMPAPPOAMK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCELKBMGN_KAPJDNPPOID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCELKBMGN_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean DMHMMEJKCNO(::System::String* DDAJHJLGIAI, ::JLMCELKBMGN_PIOJMKPFOEN KOHBGIIHPGH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::JLMCELKBMGN_PIOJMKPFOEN))((::PBYTE)hIl2Cpp + JLMCELKBMGN_DMHMMEJKCNO_OFFSET))(this, DDAJHJLGIAI, KOHBGIIHPGH);
	}

	static ::JLMCELKBMGN* GNKOMIEMKDG()
	{
		return ((::JLMCELKBMGN*(*)())((::PBYTE)hIl2Cpp + JLMCELKBMGN_GNKOMIEMKDG_OFFSET))();
	}
};
