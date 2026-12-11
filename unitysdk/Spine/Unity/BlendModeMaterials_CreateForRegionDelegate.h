#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Spine { class AtlasRegion; }
namespace Spine::Unity { class SkeletonDataAsset; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define SPINE_UNITY_BLENDMODEMATERIALS_CREATEFORREGIONDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x145174F0)
#define SPINE_UNITY_BLENDMODEMATERIALS_CREATEFORREGIONDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14517470)

namespace Spine::Unity
{
	inline static constexpr unsigned int BlendModeMaterials_CreateForRegionDelegate_TypeDefinitionIndex = 58789;

	class BlendModeMaterials_CreateForRegionDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALS_CREATEFORREGIONDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::Collections::Generic::List_1<::System::Object*>*& E9F404B9D6AA5BA9, ::System::Boolean& F345C6B3A5A87498, ::Spine::AtlasRegion* F7366C32B216533A, ::UnityEngine::Material* A67B277C16F4F005, ::System::String* B31A70DFF36F190F, ::Spine::Unity::SkeletonDataAsset* AF47F95BC615BE4F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*&, ::System::Boolean&, ::Spine::AtlasRegion*, ::UnityEngine::Material*, ::System::String*, ::Spine::Unity::SkeletonDataAsset*))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALS_CREATEFORREGIONDELEGATE_INVOKE_OFFSET))(this, E9F404B9D6AA5BA9, F345C6B3A5A87498, F7366C32B216533A, A67B277C16F4F005, B31A70DFF36F190F, AF47F95BC615BE4F);
		}
	};
}
