#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/AnimationPlayableAsset.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }

#define MOLEMOLE_TIMELINE_ZNET_ZNETANIMATIONPLAYABLEASSET_ACEBKMIEENH_OFFSET UNITYSDK_OFFSET(0x1727D620)
#define MOLEMOLE_TIMELINE_ZNET_ZNETANIMATIONPLAYABLEASSET_BHAKGEPOMGF_OFFSET UNITYSDK_OFFSET(0x1727D5A0)
#define MOLEMOLE_TIMELINE_ZNET_ZNETANIMATIONPLAYABLEASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x1727D400)

namespace MoleMole::Timeline::ZNet
{
	inline static constexpr unsigned int ZNetAnimationPlayableAsset_TypeDefinitionIndex = 67667;

	class ZNetAnimationPlayableAsset : public ::UnityEngine::Timeline::AnimationPlayableAsset
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::AnimationClip*>* clipList; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETANIMATIONPLAYABLEASSET__CTOR_OFFSET))(this);
		}

		::System::Void BHAKGEPOMGF(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETANIMATIONPLAYABLEASSET_BHAKGEPOMGF_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void ACEBKMIEENH(::System::Int32 BIOCAHKFBAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETANIMATIONPLAYABLEASSET_ACEBKMIEENH_OFFSET))(this, BIOCAHKFBAA);
		}
	};
}
