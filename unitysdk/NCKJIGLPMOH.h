#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class BMAGODKNEFJ;
class DBMMDMHKOOI;
class JMOBEEGOAEP;
class PCHOIHDAIEE;
class PILKDJCIGDL;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }

#define NCKJIGLPMOH_AHPIGFLMKIJ_OFFSET UNITYSDK_OFFSET(0x16AD8C80)
#define NCKJIGLPMOH_AJKEMCAGGNL_OFFSET UNITYSDK_OFFSET(0x16AD9070)
#define NCKJIGLPMOH_BNCCAOAEMEM_OFFSET UNITYSDK_OFFSET(0x16AD9A70)
#define NCKJIGLPMOH_DJJALPKLCNF_OFFSET UNITYSDK_OFFSET(0x16AD9810)
#define NCKJIGLPMOH_ENCIILHFHPE_OFFSET UNITYSDK_OFFSET(0x16AD8B30)
#define NCKJIGLPMOH_EOINBPKDNJO_OFFSET UNITYSDK_OFFSET(0x16AD91A0)
#define NCKJIGLPMOH_EPBIOKFCDGC_OFFSET UNITYSDK_OFFSET(0x16ADA050)
#define NCKJIGLPMOH_FDLPCJGPKDP_OFFSET UNITYSDK_OFFSET(0x16AD9A80)
#define NCKJIGLPMOH_FGILAEDPCEC_OFFSET UNITYSDK_OFFSET(0x16AD8C70)
#define NCKJIGLPMOH_FINALIZE_OFFSET UNITYSDK_OFFSET(0x16AD8A70)
#define NCKJIGLPMOH_FOPALDFELPJ_OFFSET UNITYSDK_OFFSET(0x16ADA0A0)
#define NCKJIGLPMOH_GNDCDBOLEPI_OFFSET UNITYSDK_OFFSET(0x16AD9F20)
#define NCKJIGLPMOH_IBEIFNJDLKH_OFFSET UNITYSDK_OFFSET(0x16AD8C60)
#define NCKJIGLPMOH_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x16AD9D50)
#define NCKJIGLPMOH_IOOAIJALBDN_OFFSET UNITYSDK_OFFSET(0x16AD9ED0)
#define NCKJIGLPMOH_IPJJHIFEFIM_OFFSET UNITYSDK_OFFSET(0x16AD9D00)
#define NCKJIGLPMOH_JJEMNNHEDBP_OFFSET UNITYSDK_OFFSET(0x16AD9BB0)
#define NCKJIGLPMOH_JKAELMKLBNM_1_OFFSET UNITYSDK_OFFSET(0x16ADA0B0)
#define NCKJIGLPMOH_JKAELMKLBNM_OFFSET UNITYSDK_OFFSET(0x16AD9BC0)
#define NCKJIGLPMOH_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x16AD9D60)
#define NCKJIGLPMOH_LAHPIEJDHKK_OFFSET UNITYSDK_OFFSET(0x16AD9DC0)
#define NCKJIGLPMOH_LKOAPCDOACD_OFFSET UNITYSDK_OFFSET(0x16AD8E20)
#define NCKJIGLPMOH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16AD8B60)
#define NCKJIGLPMOH_MOICBBBMPNP_OFFSET UNITYSDK_OFFSET(0x16AD9060)
#define NCKJIGLPMOH_NINEIHLJJFC_OFFSET UNITYSDK_OFFSET(0x16AD98F0)
#define NCKJIGLPMOH_NNEFFHPKHEH_OFFSET UNITYSDK_OFFSET(0x16AD9270)
#define NCKJIGLPMOH_OEFICGLBIIP_OFFSET UNITYSDK_OFFSET(0x16ADA040)
#define NCKJIGLPMOH_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x16AD99B0)
#define NCKJIGLPMOH__CTOR_OFFSET UNITYSDK_OFFSET(0x16AD8980)

inline static constexpr unsigned int NCKJIGLPMOH_TypeDefinitionIndex = 84844;

class NCKJIGLPMOH : public ::System::Object
{
public:
	static ::System::Action_1<::NCKJIGLPMOH*>** StaticGet_NEEJDJOIBBI()
	{
		return (::System::Action_1<::NCKJIGLPMOH*>**)Il2CppClass::FromTypeDefinitionIndex(NCKJIGLPMOH_TypeDefinitionIndex)->GetStaticField(0x3D230);
	}
	static ::System::Action_1<::System::UInt32>** StaticGet_KCFEPNFCNNF()
	{
		return (::System::Action_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NCKJIGLPMOH_TypeDefinitionIndex)->GetStaticField(0x3D238);
	}
	static ::System::Action_1<::NCKJIGLPMOH*>** StaticGet_KPBICHAOCMP()
	{
		return (::System::Action_1<::NCKJIGLPMOH*>**)Il2CppClass::FromTypeDefinitionIndex(NCKJIGLPMOH_TypeDefinitionIndex)->GetStaticField(0x3D240);
	}
	::System::String* AKDKOIJINIO; // 0x10
	::BMAGODKNEFJ* KACNNMCEOBJ; // 0x18
	::System::Collections::Generic::List_1<::PCHOIHDAIEE*>* KBGKJAJBDAC; // 0x20
	::System::Threading::CancellationTokenSource* NCIAFKMDGOM; // 0x28
	::System::UInt32 KNIDJPGNOAA; // 0x30
	::System::Boolean _PJLKBAGNFMJ_k__BackingField; // 0x34
	::System::Byte _padding0[0x3];
	::System::Int32 FJAMPGLNPBD; // 0x38

	::System::Void _ctor(::System::String* PJINPOCIDOD, ::System::Boolean HCAIGCEMLLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NCKJIGLPMOH__CTOR_OFFSET))(this, PJINPOCIDOD, HCAIGCEMLLM);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_FINALIZE_OFFSET))(this);
	}

	::System::Threading::CancellationToken ENCIILHFHPE()
	{
		return ((::System::Threading::CancellationToken(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_ENCIILHFHPE_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean IBEIFNJDLKH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_IBEIFNJDLKH_OFFSET))(this);
	}

	static ::System::Action_1<::System::UInt32>* FGILAEDPCEC()
	{
		return ((::System::Action_1<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + NCKJIGLPMOH_FGILAEDPCEC_OFFSET))();
	}

	::System::Void AHPIGFLMKIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_AHPIGFLMKIJ_OFFSET))(this);
	}

	::PCHOIHDAIEE* LKOAPCDOACD(::System::String* NEMKIJAJPDC)
	{
		return ((::PCHOIHDAIEE*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_LKOAPCDOACD_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Collections::Generic::List_1<::PCHOIHDAIEE*>* MOICBBBMPNP()
	{
		return ((::System::Collections::Generic::List_1<::PCHOIHDAIEE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_MOICBBBMPNP_OFFSET))(this);
	}

	::JMOBEEGOAEP* AJKEMCAGGNL(::System::String* NEMKIJAJPDC)
	{
		return ((::JMOBEEGOAEP*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_AJKEMCAGGNL_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Void EOINBPKDNJO(::System::Boolean HENNIGIPMHJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_EOINBPKDNJO_OFFSET))(this, HENNIGIPMHJ);
	}

	::System::String* NNEFFHPKHEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_NNEFFHPKHEH_OFFSET))(this);
	}

	::System::Void DJJALPKLCNF(::System::Int32 LDMINOCJDON, ::System::Action* HPDJONGEIOG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_DJJALPKLCNF_OFFSET))(this, LDMINOCJDON, HPDJONGEIOG);
	}

	::System::Void NINEIHLJJFC(::System::Int32 LDMINOCJDON, ::System::Action* HPDJONGEIOG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_NINEIHLJJFC_OFFSET))(this, LDMINOCJDON, HPDJONGEIOG);
	}

	::System::Void PLNJJBGLHKH(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_PLNJJBGLHKH_OFFSET))(this, PLLKPHJAIAN);
	}

	::PILKDJCIGDL* FDLPCJGPKDP(::System::String* NEMKIJAJPDC)
	{
		return ((::PILKDJCIGDL*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_FDLPCJGPKDP_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::UInt32 JJEMNNHEDBP()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_JJEMNNHEDBP_OFFSET))(this);
	}

	::System::Void JKAELMKLBNM(::System::Action* NPBNDJEGGEM, ::System::Action* BOENHEHLNDD, ::System::Action* AJHEAKCPPPG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_JKAELMKLBNM_OFFSET))(this, NPBNDJEGGEM, BOENHEHLNDD, AJHEAKCPPPG);
	}

	static ::System::Void IPJJHIFEFIM(::System::Action_1<::NCKJIGLPMOH*>* OHBKKNBGCGC)
	{
		return ((::System::Void(*)(::System::Action_1<::NCKJIGLPMOH*>*))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_IPJJHIFEFIM_OFFSET))(OHBKKNBGCGC);
	}

	::BMAGODKNEFJ* IKEEEOJDOLH()
	{
		return ((::BMAGODKNEFJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_KEEAOKKEBJL_OFFSET))(this);
	}

	::DBMMDMHKOOI* LAHPIEJDHKK(::System::String* NEMKIJAJPDC, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* AKPJKDIEIPJ)
	{
		return ((::DBMMDMHKOOI*(*)(::PVOID, ::System::String*, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>*))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_LAHPIEJDHKK_OFFSET))(this, NEMKIJAJPDC, AKPJKDIEIPJ);
	}

	static ::System::Void IOOAIJALBDN(::System::Action_1<::System::UInt32>* IKNBDELILOF)
	{
		return ((::System::Void(*)(::System::Action_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_IOOAIJALBDN_OFFSET))(IKNBDELILOF);
	}

	::DBMMDMHKOOI* GNDCDBOLEPI(::System::String* NEMKIJAJPDC, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* AKPJKDIEIPJ)
	{
		return ((::DBMMDMHKOOI*(*)(::PVOID, ::System::String*, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>*))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_GNDCDBOLEPI_OFFSET))(this, NEMKIJAJPDC, AKPJKDIEIPJ);
	}

	::System::String* OEFICGLBIIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_OEFICGLBIIP_OFFSET))(this);
	}

	static ::System::Void EPBIOKFCDGC(::System::Action_1<::NCKJIGLPMOH*>* IFODBFPMAOH)
	{
		return ((::System::Void(*)(::System::Action_1<::NCKJIGLPMOH*>*))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_EPBIOKFCDGC_OFFSET))(IFODBFPMAOH);
	}

	::System::Void FOPALDFELPJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_FOPALDFELPJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JKAELMKLBNM_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_JKAELMKLBNM_1_OFFSET))(this);
	}

	::System::Boolean BNCCAOAEMEM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_BNCCAOAEMEM_OFFSET))(this);
	}
};
