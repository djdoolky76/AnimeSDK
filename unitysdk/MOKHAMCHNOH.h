#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class SkinMapAnimationClipData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class AnimationClip; }

#define MOKHAMCHNOH_CIMECCNBDOA_OFFSET UNITYSDK_OFFSET(0x13DF4160)
#define MOKHAMCHNOH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13DF3DC0)
#define MOKHAMCHNOH_HHHIGBDGKGH_OFFSET UNITYSDK_OFFSET(0x13DF4680)
#define MOKHAMCHNOH_JKBFJMFHNFO_OFFSET UNITYSDK_OFFSET(0x13DF4400)
#define MOKHAMCHNOH_JMAPIDAKMEA_OFFSET UNITYSDK_OFFSET(0x13DF4800)
#define MOKHAMCHNOH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13DF4330)
#define MOKHAMCHNOH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13DF3D20)
#define MOKHAMCHNOH__CCTOR_OFFSET UNITYSDK_OFFSET(0x13DF40C0)
#define MOKHAMCHNOH__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF3C90)

inline static constexpr unsigned int MOKHAMCHNOH_TypeDefinitionIndex = 55236;

class MOKHAMCHNOH
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::UnityEngine::AnimationClip*, ::Foundation::AssetRequestHandle>>** StaticGet_CHJDELFAJAO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::UnityEngine::AnimationClip*, ::Foundation::AssetRequestHandle>>**)Il2CppClass::FromTypeDefinitionIndex(MOKHAMCHNOH_TypeDefinitionIndex)->GetStaticField(0x53450);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOKHAMCHNOH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOKHAMCHNOH__CCTOR_OFFSET))();
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MOKHAMCHNOH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::SkinMapAnimationClipData*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::SkinMapAnimationClipData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOKHAMCHNOH_CREATEOP_OFFSET))(this);
	}

	static ::System::Void CIMECCNBDOA(::System::String* GFHIGMFALEB)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MOKHAMCHNOH_CIMECCNBDOA_OFFSET))(GFHIGMFALEB);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + MOKHAMCHNOH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::UnityEngine::AnimationClip* JKBFJMFHNFO(::System::String* GFHIGMFALEB)
	{
		return ((::UnityEngine::AnimationClip*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOKHAMCHNOH_JKBFJMFHNFO_OFFSET))(GFHIGMFALEB);
	}

	static ::System::Int32 HHHIGBDGKGH(::System::Int32 NAOOJMBJMCH)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOKHAMCHNOH_HHHIGBDGKGH_OFFSET))(NAOOJMBJMCH);
	}

	::System::Void JMAPIDAKMEA(::MoleMole::SkinMapAnimationClipData* AIMOKNDKGMO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SkinMapAnimationClipData*))((::PBYTE)hIl2Cpp + MOKHAMCHNOH_JMAPIDAKMEA_OFFSET))(this, AIMOKNDKGMO);
	}
};
