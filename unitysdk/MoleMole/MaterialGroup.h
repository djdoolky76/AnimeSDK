#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace MoleMole { class MaterialGroup_RendererMaterials; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Shader; }

#define MOLEMOLE_MATERIALGROUP_ABJOHCAFCFA_OFFSET UNITYSDK_OFFSET(0x15128020)
#define MOLEMOLE_MATERIALGROUP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x15128660)
#define MOLEMOLE_MATERIALGROUP_BPMJBGBDEFB_OFFSET UNITYSDK_OFFSET(0x151286A0)
#define MOLEMOLE_MATERIALGROUP_DDFBHCGMHCH_OFFSET UNITYSDK_OFFSET(0x15126EA0)
#define MOLEMOLE_MATERIALGROUP_DDGFOPKLHCH_OFFSET UNITYSDK_OFFSET(0x15128080)
#define MOLEMOLE_MATERIALGROUP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x151281D0)
#define MOLEMOLE_MATERIALGROUP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x151252D0)
#define MOLEMOLE_MATERIALGROUP_DNOHKKMAPPP_OFFSET UNITYSDK_OFFSET(0x151269E0)
#define MOLEMOLE_MATERIALGROUP_EDJOJPIPPBB_OFFSET UNITYSDK_OFFSET(0x15126840)
#define MOLEMOLE_MATERIALGROUP_EEHDNAKONLH_OFFSET UNITYSDK_OFFSET(0x15127390)
#define MOLEMOLE_MATERIALGROUP_EJEBCOMENFJ_OFFSET UNITYSDK_OFFSET(0x15128100)
#define MOLEMOLE_MATERIALGROUP_GIMMJLJFPIJ_OFFSET UNITYSDK_OFFSET(0x151258E0)
#define MOLEMOLE_MATERIALGROUP_GMOFEKACKIG_OFFSET UNITYSDK_OFFSET(0x15127D20)
#define MOLEMOLE_MATERIALGROUP_IGAMPCLPNIP_OFFSET UNITYSDK_OFFSET(0x15125FE0)
#define MOLEMOLE_MATERIALGROUP_ILOJFHFHBLP_OFFSET UNITYSDK_OFFSET(0x15128510)
#define MOLEMOLE_MATERIALGROUP_IPLMOOOOOPC_OFFSET UNITYSDK_OFFSET(0x15128A40)
#define MOLEMOLE_MATERIALGROUP_LGOAEEJJIFM_1_OFFSET UNITYSDK_OFFSET(0x15127610)
#define MOLEMOLE_MATERIALGROUP_LGOAEEJJIFM_OFFSET UNITYSDK_OFFSET(0x15127150)
#define MOLEMOLE_MATERIALGROUP_LMDJFPOJEBH_OFFSET UNITYSDK_OFFSET(0x15125A10)
#define MOLEMOLE_MATERIALGROUP_NLKKDMBFLBH_OFFSET UNITYSDK_OFFSET(0x15127480)
#define MOLEMOLE_MATERIALGROUP_NLLOMICANNC_OFFSET UNITYSDK_OFFSET(0x15125470)
#define MOLEMOLE_MATERIALGROUP_OAGEBMCAMGL_OFFSET UNITYSDK_OFFSET(0x151271C0)
#define MOLEMOLE_MATERIALGROUP_OEFLOLCIAIE_OFFSET UNITYSDK_OFFSET(0x15127500)
#define MOLEMOLE_MATERIALGROUP_PAGEDANLEGB_OFFSET UNITYSDK_OFFSET(0x15127680)
#define MOLEMOLE_MATERIALGROUP_PHJHGCFCKBJ_OFFSET UNITYSDK_OFFSET(0x15125570)
#define MOLEMOLE_MATERIALGROUP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15125270)
#define MOLEMOLE_MATERIALGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15125890)
#define MOLEMOLE_MATERIALGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x15125200)

namespace MoleMole
{
	inline static constexpr unsigned int MaterialGroup_TypeDefinitionIndex = 74254;

	class MaterialGroup : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_EMPTY_RENDERER_MATERIALS()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MaterialGroup_TypeDefinitionIndex)->GetStaticField(0x55C40);
		}
		::Il2CppArray<::System::Object*>* entries; // 0x10
		::System::Action* CacheChanged; // 0x18
		::Il2CppArray<::UnityEngine::Material*>* allInstancedMats; // 0x20
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Tuple_2<::UnityEngine::Renderer*, ::System::Int32>*>* matInfos; // 0x28
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Shader*>* matOriginalShaders; // 0x30
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::System::Tuple_2<::UnityEngine::Renderer*, ::System::Int32>*>* _materialInfos; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_TOSTRING_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_DISPOSE_OFFSET))(this);
		}

		::System::Void GIMMJLJFPIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_GIMMJLJFPIJ_OFFSET))(this);
		}

		::System::Void LMDJFPOJEBH(::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_LMDJFPOJEBH_OFFSET))(this, GGDALJNCDKN);
		}

		::System::Int32 IGAMPCLPNIP(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Renderer*>* BJKDEMPKFBN)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_IGAMPCLPNIP_OFFSET))(this, BJKDEMPKFBN);
		}

		::Il2CppArray<::UnityEngine::Material*>* DNOHKKMAPPP()
		{
			return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_DNOHKKMAPPP_OFFSET))(this);
		}

		::MoleMole::MaterialGroup_RendererMaterials* DDFBHCGMHCH(::UnityEngine::Renderer* IAGGGPHODLN)
		{
			return ((::MoleMole::MaterialGroup_RendererMaterials*(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_DDFBHCGMHCH_OFFSET))(this, IAGGGPHODLN);
		}

		::System::Void LGOAEEJJIFM(::UnityEngine::Shader* JDCFIKBBKFD, ::Il2CppArray<::UnityEngine::Material*>* JPIPIOMHGGK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Shader*, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_LGOAEEJJIFM_OFFSET))(this, JDCFIKBBKFD, JPIPIOMHGGK);
		}

		::Il2CppArray<::UnityEngine::Material*>* EEHDNAKONLH(::System::Int32 LDGNKOBEMAC)
		{
			return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_EEHDNAKONLH_OFFSET))(this, LDGNKOBEMAC);
		}

		::System::Void PHJHGCFCKBJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_PHJHGCFCKBJ_OFFSET))(this);
		}

		::System::Void NLKKDMBFLBH(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_NLKKDMBFLBH_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void OEFLOLCIAIE(::System::Int32 LDGNKOBEMAC, ::System::Collections::Generic::List_1<::UnityEngine::Material*>* EFLDMFCPIEJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_OEFLOLCIAIE_OFFSET))(this, LDGNKOBEMAC, EFLDMFCPIEJ);
		}

		::System::Void LGOAEEJJIFM_1(::System::String* HPMFBKOLJKJ, ::Il2CppArray<::UnityEngine::Material*>* JPIPIOMHGGK)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_LGOAEEJJIFM_1_OFFSET))(this, HPMFBKOLJKJ, JPIPIOMHGGK);
		}

		::System::Int32 PAGEDANLEGB(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Renderer*>* CFBFPOKNDOC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_PAGEDANLEGB_OFFSET))(this, CFBFPOKNDOC);
		}

		::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Shader*>* ABJOHCAFCFA()
		{
			return ((::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Shader*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_ABJOHCAFCFA_OFFSET))(this);
		}

		static ::System::Boolean EDJOJPIPPBB(::MoleMole::MaterialGroup_RendererMaterials* HFEKEOAHPJP, ::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>* KGNHGALOBKJ)
		{
			return ((::System::Boolean(*)(::MoleMole::MaterialGroup_RendererMaterials*, ::System::Collections::Generic::HashSet_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_EDJOJPIPPBB_OFFSET))(HFEKEOAHPJP, KGNHGALOBKJ);
		}

		::System::Void DDGFOPKLHCH(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_DDGFOPKLHCH_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void NLLOMICANNC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_NLLOMICANNC_OFFSET))(this);
		}

		::System::Void EJEBCOMENFJ(::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_EJEBCOMENFJ_OFFSET))(this, GGDALJNCDKN);
		}

		::MoleMole::MaterialGroup* DFKGBHLNJNB()
		{
			return ((::MoleMole::MaterialGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_DFKGBHLNJNB_OFFSET))(this);
		}

		::System::Void GMOFEKACKIG(::System::Int32 DKBEBOICACG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_GMOFEKACKIG_OFFSET))(this, DKBEBOICACG);
		}

		::System::ValueTuple_3<::System::Boolean, ::UnityEngine::Renderer*, ::System::Int32> ILOJFHFHBLP(::UnityEngine::Material* HCAFNNCCBEP)
		{
			return ((::System::ValueTuple_3<::System::Boolean, ::UnityEngine::Renderer*, ::System::Int32>(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_ILOJFHFHBLP_OFFSET))(this, HCAFNNCCBEP);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_BAFJFFOCDAC_OFFSET))(this);
		}

		::System::Void BPMJBGBDEFB(::Il2CppArray<::UnityEngine::Material*>* JPIPIOMHGGK)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_BPMJBGBDEFB_OFFSET))(this, JPIPIOMHGGK);
		}

		::System::Int32 IPLMOOOOOPC()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_IPLMOOOOOPC_OFFSET))(this);
		}

		::System::Void OAGEBMCAMGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATERIALGROUP_OAGEBMCAMGL_OFFSET))(this);
		}
	};
}
