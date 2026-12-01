#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFEGNBAOJOH.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoRenderHandler; }
namespace MoleMole::Config { class RenderMaterial; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define FMNFIBPJCPA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1776F2F0)
#define FMNFIBPJCPA_CCKNNHNPGMA_OFFSET UNITYSDK_OFFSET(0x1776EE00)
#define FMNFIBPJCPA_CNLMGOCLCFN_OFFSET UNITYSDK_OFFSET(0x1776EE20)
#define FMNFIBPJCPA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1776E570)
#define FMNFIBPJCPA_DLELLAJLFFI_OFFSET UNITYSDK_OFFSET(0x1776EEE0)
#define FMNFIBPJCPA_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1776E710)
#define FMNFIBPJCPA_GCKNNGMJNEJ_OFFSET UNITYSDK_OFFSET(0x1776ECD0)
#define FMNFIBPJCPA_GMAODDOJFOI_OFFSET UNITYSDK_OFFSET(0x1776EED0)
#define FMNFIBPJCPA_IDKPKHLPBOB_OFFSET UNITYSDK_OFFSET(0x1776E940)
#define FMNFIBPJCPA_IHFKAPGFFCA_OFFSET UNITYSDK_OFFSET(0x1776E7A0)
#define FMNFIBPJCPA_IKPIFLLMADH_OFFSET UNITYSDK_OFFSET(0x1776EE70)
#define FMNFIBPJCPA_INPNCLMIDPP_OFFSET UNITYSDK_OFFSET(0x1776EA70)
#define FMNFIBPJCPA_JKCLFIJOFEE_OFFSET UNITYSDK_OFFSET(0x1776EE10)
#define FMNFIBPJCPA_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1776F360)
#define FMNFIBPJCPA_KKEHCOOFAMD_OFFSET UNITYSDK_OFFSET(0x1776EF30)
#define FMNFIBPJCPA_LAOLPMKEHJE_OFFSET UNITYSDK_OFFSET(0x1776E7F0)
#define FMNFIBPJCPA_LBJMOBCIFKO_OFFSET UNITYSDK_OFFSET(0x1776EDA0)
#define FMNFIBPJCPA_MAMIEDBGJJO_OFFSET UNITYSDK_OFFSET(0x1776F170)
#define FMNFIBPJCPA_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x1776E750)
#define FMNFIBPJCPA_OEAFCFPCELB_OFFSET UNITYSDK_OFFSET(0x1776E9C0)
#define FMNFIBPJCPA_OPADIBAJNPD_OFFSET UNITYSDK_OFFSET(0x1776EA30)
#define FMNFIBPJCPA_OPJCNPPKOKM_OFFSET UNITYSDK_OFFSET(0x1776E8E0)
#define FMNFIBPJCPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1776ED40)
#define FMNFIBPJCPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1776E7E0)

inline static constexpr unsigned int FMNFIBPJCPA_TypeDefinitionIndex = 53908;

class FMNFIBPJCPA : public ::System::Object
{
public:
	::MoleMole::MonoRenderHandler* AHNPJOCMLEI; // 0x10
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Int32>* HKAOBOAKLOL; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* _DGOACCCGDPC_k__BackingField; // 0x20
	::Il2CppArray<::UnityEngine::Material*>* EJGPAKCIMNP; // 0x28
	::System::String* CIPPKDNCFLO; // 0x30
	::System::Boolean GAOGECPEFKM; // 0x38
	::System::Byte _padding0[0x3];
	::CFEGNBAOJOH AFGEEPFCAAK; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_DISPOSE_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void MIGGKCKPLPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_MIGGKCKPLPP_OFFSET))(this);
	}

	::System::Void IHFKAPGFFCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_IHFKAPGFFCA_OFFSET))(this);
	}

	::System::Void LAOLPMKEHJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_LAOLPMKEHJE_OFFSET))(this);
	}

	::System::Void IDKPKHLPBOB(::Il2CppArray<::UnityEngine::Material*>* HJODPIPNEEC, ::System::String* HJCFEMGNEBG, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Int32>* FIDAIGJCHHB)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Material*>*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Int32>*))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_IDKPKHLPBOB_OFFSET))(this, HJODPIPNEEC, HJCFEMGNEBG, FIDAIGJCHHB);
	}

	::System::Void OPADIBAJNPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_OPADIBAJNPD_OFFSET))(this);
	}

	::System::Void OPJCNPPKOKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_OPJCNPPKOKM_OFFSET))(this);
	}

	::System::Void GCKNNGMJNEJ(::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* GLAIIFLFICO, ::System::String* HJCFEMGNEBG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>*, ::System::String*))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_GCKNNGMJNEJ_OFFSET))(this, GLAIIFLFICO, HJCFEMGNEBG);
	}

	::System::Void PJOICDKBJKE(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::MonoRenderHandler* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::MonoRenderHandler*))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_PJOICDKBJKE_OFFSET))(this, AFGEEPFCAAK, AHNPJOCMLEI);
	}

	::System::Void LBJMOBCIFKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_LBJMOBCIFKO_OFFSET))(this);
	}

	::System::Void OEAFCFPCELB(::Il2CppArray<::UnityEngine::Material*>* HJODPIPNEEC, ::System::String* HJCFEMGNEBG, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Int32>* FIDAIGJCHHB)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Material*>*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Int32>*))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_OEAFCFPCELB_OFFSET))(this, HJODPIPNEEC, HJCFEMGNEBG, FIDAIGJCHHB);
	}

	::System::Void CCKNNHNPGMA(::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>*))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_CCKNNHNPGMA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* JKCLFIJOFEE()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_JKCLFIJOFEE_OFFSET))(this);
	}

	::System::Boolean CNLMGOCLCFN(::System::Boolean KBHELGPMKGG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_CNLMGOCLCFN_OFFSET))(this, KBHELGPMKGG);
	}

	::Il2CppArray<::UnityEngine::Material*>* IKPIFLLMADH()
	{
		return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_IKPIFLLMADH_OFFSET))(this);
	}

	::MoleMole::MonoRenderHandler* GMAODDOJFOI()
	{
		return ((::MoleMole::MonoRenderHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_GMAODDOJFOI_OFFSET))(this);
	}

	::UnityEngine::Material* DLELLAJLFFI(::UnityEngine::Material* LLGADOEEPMD)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_DLELLAJLFFI_OFFSET))(this, LLGADOEEPMD);
	}

	static ::System::Void INPNCLMIDPP(::Il2CppArray<::UnityEngine::Material*>* HJODPIPNEEC, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Int32>*& OFLEEAKOBFG)
	{
		return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Material*>*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Int32>*&))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_INPNCLMIDPP_OFFSET))(HJODPIPNEEC, OFLEEAKOBFG);
	}

	::System::Void KKEHCOOFAMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_KKEHCOOFAMD_OFFSET))(this);
	}

	::System::Void MAMIEDBGJJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_MAMIEDBGJJO_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNFIBPJCPA_KEEAOKKEBJL_OFFSET))(this);
	}
};
