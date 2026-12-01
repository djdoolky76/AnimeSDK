#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGLAPKDIHHE;
class NCJKLGFLAHK;
class PIKLOAFBGID;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Diagnostics { class Stopwatch; }

#define OIBAEBHMJML_AJCPFIMAPGI_OFFSET UNITYSDK_OFFSET(0x20AECB50)
#define OIBAEBHMJML_APHBBFGKJFE_OFFSET UNITYSDK_OFFSET(0x20AED1E0)
#define OIBAEBHMJML_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x20AECC60)
#define OIBAEBHMJML_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20AEC630)
#define OIBAEBHMJML_GFBIMOFNOJJ_OFFSET UNITYSDK_OFFSET(0x20AECAB0)
#define OIBAEBHMJML_HCDCMBKDLNE_OFFSET UNITYSDK_OFFSET(0x20AEC920)
#define OIBAEBHMJML_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x20AED050)
#define OIBAEBHMJML_LBBBMKDKJFP_1_OFFSET UNITYSDK_OFFSET(0x20AECAF0)
#define OIBAEBHMJML_LBBBMKDKJFP_2_OFFSET UNITYSDK_OFFSET(0x20AECF20)
#define OIBAEBHMJML_MIIDAJMLCNN_OFFSET UNITYSDK_OFFSET(0x20AECA50)
#define OIBAEBHMJML_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x20AED230)
#define OIBAEBHMJML_PCKOBAJGHKP_OFFSET UNITYSDK_OFFSET(0x20AECD90)
#define OIBAEBHMJML_PKLMBKIBNPM_OFFSET UNITYSDK_OFFSET(0x20AED280)
#define OIBAEBHMJML_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x20AED420)
#define OIBAEBHMJML__CCTOR_OFFSET UNITYSDK_OFFSET(0x20AEC910)
#define OIBAEBHMJML__CTOR_OFFSET UNITYSDK_OFFSET(0x20AEC480)

inline static constexpr unsigned int OIBAEBHMJML_TypeDefinitionIndex = 30004;

class OIBAEBHMJML : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_AKAOJENGACH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OIBAEBHMJML_TypeDefinitionIndex)->GetStaticField(0x8480);
	}
	::PIKLOAFBGID* DEACGGKCFMJ; // 0x10
	::AGLAPKDIHHE* BPCOEFHKJDL; // 0x18
	::System::String* OPHCDMJGCAN; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* CLNMEAGPDOE; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::NCJKLGFLAHK*>* KKLAFEBFKMG; // 0x30
	::System::Diagnostics::Stopwatch* OICHGNBGKKA; // 0x38
	::System::UInt64 HPFNCHFFMAL; // 0x40
	::System::Double FHBGHLNOBAF; // 0x48
	::System::Double PKPHEFIKELN; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIBAEBHMJML__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OIBAEBHMJML__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIBAEBHMJML_DISPOSE_OFFSET))(this);
	}

	::System::Void HCDCMBKDLNE(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OIBAEBHMJML_HCDCMBKDLNE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MIIDAJMLCNN(::System::Int32 BFIMNJJKKNO, ::System::String* CFHAHHAHNAA, ::System::Int32 OFDHEFPOFJE, ::System::String* BDAIGFDDAIE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + OIBAEBHMJML_MIIDAJMLCNN_OFFSET))(this, BFIMNJJKKNO, CFHAHHAHNAA, OFDHEFPOFJE, BDAIGFDDAIE);
	}

	::System::Void GFBIMOFNOJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIBAEBHMJML_GFBIMOFNOJJ_OFFSET))(this);
	}

	::System::Void LBBBMKDKJFP_1(::NCJKLGFLAHK* AHCCNAOHMAD, ::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::NCJKLGFLAHK*, ::System::Boolean))((::PBYTE)hIl2Cpp + OIBAEBHMJML_LBBBMKDKJFP_1_OFFSET))(this, AHCCNAOHMAD, HFNJIODCBFM);
	}

	::System::Void AJCPFIMAPGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIBAEBHMJML_AJCPFIMAPGI_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OIBAEBHMJML_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PCKOBAJGHKP(::NCJKLGFLAHK* GBGIHFNHNKE)
	{
		return ((::System::Void(*)(::PVOID, ::NCJKLGFLAHK*))((::PBYTE)hIl2Cpp + OIBAEBHMJML_PCKOBAJGHKP_OFFSET))(this, GBGIHFNHNKE);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIBAEBHMJML_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void APHBBFGKJFE(::AGLAPKDIHHE* OMGNDMDFHHG)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + OIBAEBHMJML_APHBBFGKJFE_OFFSET))(this, OMGNDMDFHHG);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIBAEBHMJML_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void LBBBMKDKJFP_2(::System::String* NEMKIJAJPDC, ::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + OIBAEBHMJML_LBBBMKDKJFP_2_OFFSET))(this, NEMKIJAJPDC, HFNJIODCBFM);
	}

	::System::Void PKLMBKIBNPM(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OIBAEBHMJML_PKLMBKIBNPM_OFFSET))(this, HFNJIODCBFM);
	}

	::System::Void PMJDDMNHPMM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OIBAEBHMJML_PMJDDMNHPMM_OFFSET))(this, JIFKLPMPILA);
	}
};
