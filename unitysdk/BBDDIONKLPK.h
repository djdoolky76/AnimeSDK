#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole { class SkinMapAnimationClipData; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationClip; }

#define BBDDIONKLPK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14C5EF80)
#define BBDDIONKLPK_CIMECCNBDOA_OFFSET UNITYSDK_OFFSET(0x14C5F460)
#define BBDDIONKLPK_HHHIGBDGKGH_OFFSET UNITYSDK_OFFSET(0x14C5F2E0)
#define BBDDIONKLPK_JKBFJMFHNFO_OFFSET UNITYSDK_OFFSET(0x14C5F640)
#define BBDDIONKLPK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14C5EE70)
#define BBDDIONKLPK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C5EDD0)
#define BBDDIONKLPK__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5EDC0)

inline static constexpr unsigned int BBDDIONKLPK_TypeDefinitionIndex = 85382;

class BBDDIONKLPK : public ::System::Object
{
public:
	static ::MoleMole::SkinMapAnimationClipData** StaticGet_DFPNKPFHOKJ()
	{
		return (::MoleMole::SkinMapAnimationClipData**)Il2CppClass::FromTypeDefinitionIndex(BBDDIONKLPK_TypeDefinitionIndex)->GetStaticField(0x51890);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::UnityEngine::AnimationClip*, ::Foundation::AssetRequestHandle>>** StaticGet_CHJDELFAJAO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::UnityEngine::AnimationClip*, ::Foundation::AssetRequestHandle>>**)Il2CppClass::FromTypeDefinitionIndex(BBDDIONKLPK_TypeDefinitionIndex)->GetStaticField(0x51898);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDDIONKLPK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBDDIONKLPK__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + BBDDIONKLPK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Int32 HHHIGBDGKGH(::System::Int32 NAOOJMBJMCH)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + BBDDIONKLPK_HHHIGBDGKGH_OFFSET))(NAOOJMBJMCH);
	}

	static ::System::Void CIMECCNBDOA(::System::String* GFHIGMFALEB)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BBDDIONKLPK_CIMECCNBDOA_OFFSET))(GFHIGMFALEB);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BBDDIONKLPK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::UnityEngine::AnimationClip* JKBFJMFHNFO(::System::String* GFHIGMFALEB)
	{
		return ((::UnityEngine::AnimationClip*(*)(::System::String*))((::PBYTE)hIl2Cpp + BBDDIONKLPK_JKBFJMFHNFO_OFFSET))(GFHIGMFALEB);
	}
};
