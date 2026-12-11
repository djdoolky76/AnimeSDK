#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/BlendMode.h"
#include "unitysdk/System/Object.h"

namespace Spine { class AtlasRegion; }
namespace Spine { class SkeletonData; }
namespace Spine::Unity { class BlendModeMaterials_CreateForRegionDelegate; }
namespace Spine::Unity { class BlendModeMaterials_ReplacementMaterial; }
namespace Spine::Unity { class BlendModeMaterials_TemplateMaterials; }
namespace Spine::Unity { class SkeletonDataAsset; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define SPINE_UNITY_BLENDMODEMATERIALS_APPLYMATERIALS_OFFSET UNITYSDK_OFFSET(0x14514AA0)
#define SPINE_UNITY_BLENDMODEMATERIALS_BLENDMODEFORMATERIAL_OFFSET UNITYSDK_OFFSET(0x14517050)
#define SPINE_UNITY_BLENDMODEMATERIALS_CLONEATLASREGIONWITHMATERIAL_OFFSET UNITYSDK_OFFSET(0x14515210)
#define SPINE_UNITY_BLENDMODEMATERIALS_CREATEANDASSIGNMATERIALS_1_OFFSET UNITYSDK_OFFSET(0x14515AD0)
#define SPINE_UNITY_BLENDMODEMATERIALS_CREATEANDASSIGNMATERIALS_OFFSET UNITYSDK_OFFSET(0x14515990)
#define SPINE_UNITY_BLENDMODEMATERIALS_CREATEFORREGION_OFFSET UNITYSDK_OFFSET(0x145154B0)
#define SPINE_UNITY_BLENDMODEMATERIALS_CREATEREPLACEMENTMATERIAL_OFFSET UNITYSDK_OFFSET(0x14515720)
#define SPINE_UNITY_BLENDMODEMATERIALS_GET_REQUIRESBLENDMODEMATERIALS_OFFSET UNITYSDK_OFFSET(0x14514A90)
#define SPINE_UNITY_BLENDMODEMATERIALS_UPDATEBLENDMODEMATERIALSREQUIREDSTATE_OFFSET UNITYSDK_OFFSET(0x14516CD0)
#define SPINE_UNITY_BLENDMODEMATERIALS__CTOR_OFFSET UNITYSDK_OFFSET(0x14516AE0)

namespace Spine::Unity
{
	inline static constexpr unsigned int BlendModeMaterials_TypeDefinitionIndex = 58792;

	class BlendModeMaterials : public ::System::Object
	{
	public:
		::System::Boolean requiresBlendModeMaterials; // 0x10
		::System::Boolean applyAdditiveMaterial; // 0x11
		::System::Byte _padding0[0x6];
		::System::Collections::Generic::List_1<::System::Object*>* additiveMaterials; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* multiplyMaterials; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* screenMaterials; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_RequiresBlendModeMaterials()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALS_GET_REQUIRESBLENDMODEMATERIALS_OFFSET))(this);
		}

		::System::Void ApplyMaterials(::Spine::SkeletonData* F88ACB2C0FB2B52A)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::SkeletonData*))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALS_APPLYMATERIALS_OFFSET))(this, F88ACB2C0FB2B52A);
		}

		static ::System::Boolean CreateForRegion(::System::Collections::Generic::List_1<::System::Object*>*& E9F404B9D6AA5BA9, ::System::Boolean& F345C6B3A5A87498, ::Spine::AtlasRegion* F7366C32B216533A, ::UnityEngine::Material* A67B277C16F4F005, ::System::String* B31A70DFF36F190F, ::Spine::Unity::SkeletonDataAsset* AF47F95BC615BE4F)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::Object*>*&, ::System::Boolean&, ::Spine::AtlasRegion*, ::UnityEngine::Material*, ::System::String*, ::Spine::Unity::SkeletonDataAsset*))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALS_CREATEFORREGION_OFFSET))(E9F404B9D6AA5BA9, F345C6B3A5A87498, F7366C32B216533A, A67B277C16F4F005, B31A70DFF36F190F, AF47F95BC615BE4F);
		}

		static ::System::Boolean CreateAndAssignMaterials(::Spine::Unity::SkeletonDataAsset* AF47F95BC615BE4F, ::Spine::Unity::BlendModeMaterials_TemplateMaterials* B7CFBF3089789933, ::System::Boolean& F345C6B3A5A87498)
		{
			return ((::System::Boolean(*)(::Spine::Unity::SkeletonDataAsset*, ::Spine::Unity::BlendModeMaterials_TemplateMaterials*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALS_CREATEANDASSIGNMATERIALS_OFFSET))(AF47F95BC615BE4F, B7CFBF3089789933, F345C6B3A5A87498);
		}

		static ::System::Boolean CreateAndAssignMaterials_1(::Spine::Unity::SkeletonDataAsset* AF47F95BC615BE4F, ::Spine::Unity::BlendModeMaterials_TemplateMaterials* B7CFBF3089789933, ::System::Boolean& F345C6B3A5A87498, ::System::Action_1<::Spine::Unity::SkeletonDataAsset*>* EE89C5180483724F, ::System::Action_1<::Spine::Unity::SkeletonDataAsset*>* FD3FDB4F23FA8783, ::Spine::Unity::BlendModeMaterials_CreateForRegionDelegate* ECAD6177E4C7147E)
		{
			return ((::System::Boolean(*)(::Spine::Unity::SkeletonDataAsset*, ::Spine::Unity::BlendModeMaterials_TemplateMaterials*, ::System::Boolean&, ::System::Action_1<::Spine::Unity::SkeletonDataAsset*>*, ::System::Action_1<::Spine::Unity::SkeletonDataAsset*>*, ::Spine::Unity::BlendModeMaterials_CreateForRegionDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALS_CREATEANDASSIGNMATERIALS_1_OFFSET))(AF47F95BC615BE4F, B7CFBF3089789933, F345C6B3A5A87498, EE89C5180483724F, FD3FDB4F23FA8783, ECAD6177E4C7147E);
		}

		::Spine::AtlasRegion* CloneAtlasRegionWithMaterial(::Spine::AtlasRegion* F7366C32B216533A, ::System::Collections::Generic::List_1<::System::Object*>* E9F404B9D6AA5BA9)
		{
			return ((::Spine::AtlasRegion*(*)(::PVOID, ::Spine::AtlasRegion*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALS_CLONEATLASREGIONWITHMATERIAL_OFFSET))(this, F7366C32B216533A, E9F404B9D6AA5BA9);
		}

		static ::Spine::Unity::BlendModeMaterials_ReplacementMaterial* CreateReplacementMaterial(::Spine::AtlasRegion* F7366C32B216533A, ::UnityEngine::Material* A67B277C16F4F005, ::System::String* B31A70DFF36F190F)
		{
			return ((::Spine::Unity::BlendModeMaterials_ReplacementMaterial*(*)(::Spine::AtlasRegion*, ::UnityEngine::Material*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALS_CREATEREPLACEMENTMATERIAL_OFFSET))(F7366C32B216533A, A67B277C16F4F005, B31A70DFF36F190F);
		}

		::System::Boolean UpdateBlendmodeMaterialsRequiredState(::Spine::SkeletonData* F88ACB2C0FB2B52A)
		{
			return ((::System::Boolean(*)(::PVOID, ::Spine::SkeletonData*))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALS_UPDATEBLENDMODEMATERIALSREQUIREDSTATE_OFFSET))(this, F88ACB2C0FB2B52A);
		}

		::Spine::BlendMode BlendModeForMaterial(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::Spine::BlendMode(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + SPINE_UNITY_BLENDMODEMATERIALS_BLENDMODEFORMATERIAL_OFFSET))(this, B81365029BF3C26C);
		}
	};
}
