#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FCJGEEGPFAC;
namespace NPCCrowd::Animation { class NPCUnionAnimator_NpcTransformCache; }
namespace UnityEngine::Profiling { class CustomSampler; }

#define OMKBLGMNKKK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1927F570)
#define OMKBLGMNKKK_PROVIDECHARACTERRENDERINGTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x1927ED70)
#define OMKBLGMNKKK_RELEASE_OFFSET UNITYSDK_OFFSET(0x1927F440)
#define OMKBLGMNKKK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1927F4F0)
#define OMKBLGMNKKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1927F4E0)

inline static constexpr unsigned int OMKBLGMNKKK_TypeDefinitionIndex = 46917;

class OMKBLGMNKKK : public ::System::Object
{
public:
	static ::UnityEngine::Profiling::CustomSampler** StaticGet_IGNDIBNCABP()
	{
		return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(OMKBLGMNKKK_TypeDefinitionIndex)->GetStaticField(0x55470);
	}
	static ::UnityEngine::Profiling::CustomSampler** StaticGet_JBCGMGBBHNJ()
	{
		return (::UnityEngine::Profiling::CustomSampler**)Il2CppClass::FromTypeDefinitionIndex(OMKBLGMNKKK_TypeDefinitionIndex)->GetStaticField(0x55478);
	}
	::FCJGEEGPFAC* FMMEGOLFPFF; // 0x10
	::NPCCrowd::Animation::NPCUnionAnimator_NpcTransformCache* GMIFLPILJAI; // 0x18
	::NPCCrowd::Animation::NPCUnionAnimator_NpcTransformCache* GMMJEKPAHCJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKBLGMNKKK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMKBLGMNKKK__CCTOR_OFFSET))();
	}

	::System::Void ProvideCharacterRenderingTransforms(::UnityEngine::Vector3& PHOIBNJMCNB, ::UnityEngine::Matrix4x4& HAJBHCMHHLH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + OMKBLGMNKKK_PROVIDECHARACTERRENDERINGTRANSFORMS_OFFSET))(this, PHOIBNJMCNB, HAJBHCMHHLH);
	}

	::System::Void Release()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKBLGMNKKK_RELEASE_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::FCJGEEGPFAC* FMMEGOLFPFF)
	{
		return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + OMKBLGMNKKK_KBMCCJFGBFI_OFFSET))(this, FMMEGOLFPFF);
	}
};
