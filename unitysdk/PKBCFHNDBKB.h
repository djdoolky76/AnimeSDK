#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_5.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ParticleSystem; }

#define PKBCFHNDBKB_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1C1A7DA0)
#define PKBCFHNDBKB_BOJOKFEMGJK_OFFSET UNITYSDK_OFFSET(0x1C1A6F80)
#define PKBCFHNDBKB_BPPAKJHDFLG_OFFSET UNITYSDK_OFFSET(0x1C1A77F0)
#define PKBCFHNDBKB_CNMCOFPIDHI_OFFSET UNITYSDK_OFFSET(0x1C1A7720)
#define PKBCFHNDBKB_DLJHMKCKECE_OFFSET UNITYSDK_OFFSET(0x1C1A67C0)
#define PKBCFHNDBKB_JILPECPMNJE_OFFSET UNITYSDK_OFFSET(0x1C1A80A0)
#define PKBCFHNDBKB_LOHCONAJKMJ_OFFSET UNITYSDK_OFFSET(0x1C1A7DE0)
#define PKBCFHNDBKB_NGBEHNLEHLD_OFFSET UNITYSDK_OFFSET(0x1C1A7350)
#define PKBCFHNDBKB_NHLJOHLMHFP_OFFSET UNITYSDK_OFFSET(0x1C1A80F0)
#define PKBCFHNDBKB_PEFIDPOPAAL_OFFSET UNITYSDK_OFFSET(0x1C1A7FF0)
#define PKBCFHNDBKB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1C1A6690)
#define PKBCFHNDBKB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C1A6770)
#define PKBCFHNDBKB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1A6710)

inline static constexpr unsigned int PKBCFHNDBKB_TypeDefinitionIndex = 41142;

class PKBCFHNDBKB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::UInt64>** StaticGet_HOFDFHDNFHA()
	{
		return (::Il2CppArray<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(PKBCFHNDBKB_TypeDefinitionIndex)->GetStaticField(0x51660);
	}
	static ::System::Single* StaticGet_CHGLHNDGKKO()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(PKBCFHNDBKB_TypeDefinitionIndex)->GetStaticField(0x140C0);
	}
	static ::System::Single* StaticGet_PNMBMNAJELG()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(PKBCFHNDBKB_TypeDefinitionIndex)->GetStaticField(0x140C4);
	}
	static ::System::Single* StaticGet_GGFOFKMDOOG()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(PKBCFHNDBKB_TypeDefinitionIndex)->GetStaticField(0x140C8);
	}
	static ::System::Single* StaticGet_DBHIHAIFBNM()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(PKBCFHNDBKB_TypeDefinitionIndex)->GetStaticField(0x140CC);
	}
	::System::String* JNPFHPDIJJI; // 0x10
	::System::String* BIILKCILMLN; // 0x18
	::System::Collections::Generic::List_1<::Foundation::AssetPath>* LLGNDJDBKBA; // 0x20
	::System::Int32 HFJEIPOHDBL; // 0x28
	::System::Int32 FJBEAMPLEMA; // 0x2C
	::System::Int32 DBAONIOFMLO; // 0x30
	::System::Single DEGPEJKGAII; // 0x34
	::System::Int32 AHCCPHHPJPF; // 0x38
	::System::Int32 EIJLFALHGBG; // 0x3C
	::System::Single GADCIJINKDM; // 0x40
	::System::Int32 CDGGJEADJMI; // 0x44
	::System::Int32 LJGHPBLIDME; // 0x48
	::System::Int32 EMKJILCIGLH; // 0x4C
	::System::Int32 ADLOAOGHCPM; // 0x50
	::System::Byte _padding0[0x4];
	::System::Int64 JCOMCCBPCKN; // 0x58
	::System::Single CGPMLPFCIMK; // 0x60
	::System::Single NBMFAPHOKDD; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBCFHNDBKB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKBCFHNDBKB__CCTOR_OFFSET))();
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBCFHNDBKB_TOSTRING_OFFSET))(this);
	}

	static ::System::ValueTuple_5<::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32> DLJHMKCKECE()
	{
		return ((::System::ValueTuple_5<::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32>(*)())((::PBYTE)hIl2Cpp + PKBCFHNDBKB_DLJHMKCKECE_OFFSET))();
	}

	static ::System::Single BOJOKFEMGJK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + PKBCFHNDBKB_BOJOKFEMGJK_OFFSET))();
	}

	static ::System::String* NGBEHNLEHLD()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + PKBCFHNDBKB_NGBEHNLEHLD_OFFSET))();
	}

	static ::System::Int32 CNMCOFPIDHI(::Il2CppArray<::UnityEngine::ParticleSystem*>* BHENIDDKLLL)
	{
		return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + PKBCFHNDBKB_CNMCOFPIDHI_OFFSET))(BHENIDDKLLL);
	}

	::System::Void BPPAKJHDFLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBCFHNDBKB_BPPAKJHDFLG_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKBCFHNDBKB_BAFJFFOCDAC_OFFSET))(this);
	}

	static ::PKBCFHNDBKB* LOHCONAJKMJ()
	{
		return ((::PKBCFHNDBKB*(*)())((::PBYTE)hIl2Cpp + PKBCFHNDBKB_LOHCONAJKMJ_OFFSET))();
	}

	::System::Void JILPECPMNJE(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKBCFHNDBKB_JILPECPMNJE_OFFSET))(this, BIOCAHKFBAA);
	}

	static ::System::Int32 PEFIDPOPAAL(::Il2CppArray<::UnityEngine::ParticleSystem*>* BHENIDDKLLL)
	{
		return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + PKBCFHNDBKB_PEFIDPOPAAL_OFFSET))(BHENIDDKLLL);
	}

	static ::System::String* NHLJOHLMHFP()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + PKBCFHNDBKB_NHLJOHLMHFP_OFFSET))();
	}
};
