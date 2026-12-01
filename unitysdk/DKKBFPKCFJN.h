#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/EntityBodySize.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/DKKBFPKCFJN_AONKKJGCHGD.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class NPMDJLIFFLE;
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define DKKBFPKCFJN_AGMCADMHEEA_OFFSET UNITYSDK_OFFSET(0x7F7830)
#define DKKBFPKCFJN_ALNBBABKJHG_OFFSET UNITYSDK_OFFSET(0x7F77B0)
#define DKKBFPKCFJN_BBAALHIGEMF_OFFSET UNITYSDK_OFFSET(0x7F7800)
#define DKKBFPKCFJN_BIMLNNJLKCM_OFFSET UNITYSDK_OFFSET(0x7F7820)
#define DKKBFPKCFJN_EHGCOAIIGFN_OFFSET UNITYSDK_OFFSET(0x7F7840)
#define DKKBFPKCFJN_HPAFKGGIEOE_OFFSET UNITYSDK_OFFSET(0x161CC0A0)
#define DKKBFPKCFJN_IDKMDPDKALA_1_OFFSET UNITYSDK_OFFSET(0x161CC420)
#define DKKBFPKCFJN_IDKMDPDKALA_OFFSET UNITYSDK_OFFSET(0x7F77F0)
#define DKKBFPKCFJN_JCCDCDFLANK_OFFSET UNITYSDK_OFFSET(0x161CBF30)
#define DKKBFPKCFJN_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x7F77D0)
#define DKKBFPKCFJN_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7F7810)
#define DKKBFPKCFJN__CTOR_OFFSET UNITYSDK_OFFSET(0x7F7730)

inline static constexpr unsigned int DKKBFPKCFJN_TypeDefinitionIndex = 87111;

struct alignas(8) DKKBFPKCFJN
{
	::System::UInt32 FAPACMPGGIO; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* FOKMKEBOENB; // 0x18
	::System::String* NBBDKKKIDDL; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* KCPKDBLGJGH; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* MDFPJHFEENK; // 0x30
	::System::Single BIKNMMMHEIG; // 0x38
	::System::Single LKPHKFGCFOO; // 0x3C
	::UnityEngine::Vector3 FFBIDKOOKFO; // 0x40
	::System::Single HJCIMCANNHH; // 0x4C
	::System::Single IPJGMFMEIPO; // 0x50

	::System::Void _ctor(::System::UInt32 HJCGMCBJIIM, ::System::String* EBDMJEIHCPL, ::System::Collections::Generic::List_1<::System::String*>* ECFNGDECAPG, ::System::Single KNKAFPPAOIN, ::System::String* KEHJNLJLHHH, ::System::Collections::Generic::List_1<::System::String*>* FDEFDBKDPBJ, ::System::Single KNAAECEOOKC, ::UnityEngine::Vector3 FEFLDILBLMD, ::System::Single FBEIPJHFAGN, ::System::Single FAOMIFKGEBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DKKBFPKCFJN__CTOR_OFFSET))(this, HJCGMCBJIIM, EBDMJEIHCPL, ECFNGDECAPG, KNKAFPPAOIN, KEHJNLJLHHH, FDEFDBKDPBJ, KNAAECEOOKC, FEFLDILBLMD, FBEIPJHFAGN, FAOMIFKGEBD);
	}

	::UnityEngine::Vector3 ALNBBABKJHG(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DKKBFPKCFJN_ALNBBABKJHG_OFFSET))(this, BPCOEFHKJDL);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DKKBFPKCFJN_JJCHOBDAPPK_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Single IDKMDPDKALA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Single(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DKKBFPKCFJN_IDKMDPDKALA_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Single BBAALHIGEMF(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Single(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DKKBFPKCFJN_BBAALHIGEMF_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Boolean PFNHGPFCJCD(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DKKBFPKCFJN_PFNHGPFCJCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::Il2CppArray<::UnityEngine::Collider*>* BIMLNNJLKCM(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DKKBFPKCFJN_BIMLNNJLKCM_OFFSET))(this, BPCOEFHKJDL);
	}

	::MoleMole::Battle::EntityBodySize AGMCADMHEEA(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::MoleMole::Battle::EntityBodySize(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DKKBFPKCFJN_AGMCADMHEEA_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::UInt32 EHGCOAIIGFN(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::UInt32(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DKKBFPKCFJN_EHGCOAIIGFN_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void JCCDCDFLANK(::UnityEngine::Transform* JOMFADIEDAC, ::DKKBFPKCFJN_AONKKJGCHGD& param_1)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::DKKBFPKCFJN_AONKKJGCHGD&))((::PBYTE)hIl2Cpp + DKKBFPKCFJN_JCCDCDFLANK_OFFSET))(JOMFADIEDAC, param_1);
	}

	static ::UnityEngine::Vector3 HPAFKGGIEOE(::NPMDJLIFFLE* MDGNKOIMIDJ, ::System::String* EBDMJEIHCPL, ::System::Collections::Generic::List_1<::System::String*>* ECFNGDECAPG, ::System::Single KNKAFPPAOIN, ::System::String* KEHJNLJLHHH, ::System::Collections::Generic::List_1<::System::String*>* FDEFDBKDPBJ, ::System::Single KNAAECEOOKC, ::System::Single GADCAONJPDF)
	{
		return ((::UnityEngine::Vector3(*)(::NPMDJLIFFLE*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DKKBFPKCFJN_HPAFKGGIEOE_OFFSET))(MDGNKOIMIDJ, EBDMJEIHCPL, ECFNGDECAPG, KNKAFPPAOIN, KEHJNLJLHHH, FDEFDBKDPBJ, KNAAECEOOKC, GADCAONJPDF);
	}

	static ::System::Single IDKMDPDKALA_1(::NPMDJLIFFLE* MDGNKOIMIDJ, ::System::String* EBDMJEIHCPL, ::System::Collections::Generic::List_1<::System::String*>* ECFNGDECAPG, ::System::String* KEHJNLJLHHH, ::System::Collections::Generic::List_1<::System::String*>* FDEFDBKDPBJ, ::System::Single FAOMIFKGEBD)
	{
		return ((::System::Single(*)(::NPMDJLIFFLE*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Single))((::PBYTE)hIl2Cpp + DKKBFPKCFJN_IDKMDPDKALA_1_OFFSET))(MDGNKOIMIDJ, EBDMJEIHCPL, ECFNGDECAPG, KEHJNLJLHHH, FDEFDBKDPBJ, FAOMIFKGEBD);
	}
};
