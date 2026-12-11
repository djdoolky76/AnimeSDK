#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBoneTag.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector_BindingPointType.h"
#include "unitysdk/miHoYo/HYG/CommonBindingPointTag.h"
#include "unitysdk/miHoYo/HYG/SkeletonBindingPointTag.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_FINDFIRSTTRANSFORMBYNAMERECURSIVE_OFFSET UNITYSDK_OFFSET(0xCBA8F70)
#define MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETAVATARBONE_1_OFFSET UNITYSDK_OFFSET(0xCBA98B0)
#define MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETAVATARBONE_OFFSET UNITYSDK_OFFSET(0xCBA9AD0)
#define MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETBINDINGPOINT_1_OFFSET UNITYSDK_OFFSET(0xCBA9E00)
#define MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETBINDINGPOINT_OFFSET UNITYSDK_OFFSET(0xCBA9330)
#define MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETCOMMONBINDINGPOINTORROOT_OFFSET UNITYSDK_OFFSET(0xCBA91E0)
#define MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETTRANSFORMBYBONENAMEFROMSUBENTITIES_OFFSET UNITYSDK_OFFSET(0xCBA9BE0)
#define MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETTRANSFORMBYBONENAME_1_OFFSET UNITYSDK_OFFSET(0xCBAA200)
#define MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETTRANSFORMBYBONENAME_OFFSET UNITYSDK_OFFSET(0xCBA9A20)
#define MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_TRYGETBINDINGPOINTS_OFFSET UNITYSDK_OFFSET(0xCBAA460)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BindingPointSelector_TypeDefinitionIndex = 15546;

	struct alignas(8) BindingPointSelector
	{
		::miHoYo::HYG::Entities::BindingPointSelector_BindingPointType bindingPointType; // 0x10
		::System::Boolean useStringTag; // 0x14
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::CommonBindingPointTag commonTag; // 0x18
		::miHoYo::HYG::SkeletonBindingPointTag skeletonTag; // 0x1C
		::System::String* stringTag; // 0x20
		::miHoYo::HYG::Entities::AvatarBoneTag boneTag; // 0x28
		::System::Byte _padding1[0x4];
		::UnityEngine::Transform* referenceBoneTr; // 0x30
		::System::String* boneName; // 0x38
		::System::Boolean searchSubEntity; // 0x40

		static ::UnityEngine::Transform* FindFirstTransformByNameRecursive(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::String* EED4413BFEE1EAE9)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_FINDFIRSTTRANSFORMBYNAMERECURSIVE_OFFSET))(BC540AF61DCC47B7, EED4413BFEE1EAE9);
		}

		static ::UnityEngine::Transform* GetCommonBindingPointOrRoot(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::CommonBindingPointTag AEBCDF3FB252056B, ::System::Boolean& A27D560BA1E2EB74)
		{
			return ((::UnityEngine::Transform*(*)(::System::UInt64, ::miHoYo::HYG::CommonBindingPointTag, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETCOMMONBINDINGPOINTORROOT_OFFSET))(FACD45542242DFC4, AEBCDF3FB252056B, A27D560BA1E2EB74);
		}

		/*
		static ::UnityEngine::Transform* GetBindingPoint(::UnityEngine::GameObject* E6305A864FEE47A4, ::miHoYo::HYG::Entities::BindingPointSelector FF8DCE8D2D6AE950)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::GameObject*, ::miHoYo::HYG::Entities::BindingPointSelector))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETBINDINGPOINT_OFFSET))(E6305A864FEE47A4, FF8DCE8D2D6AE950);
		}
		*/

		static ::UnityEngine::Transform* GetAvatarBone(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::AvatarBoneTag A64FC33A0176E265)
		{
			return ((::UnityEngine::Transform*(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::AvatarBoneTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETAVATARBONE_OFFSET))(EE32B1CCBFAD5A5B, A64FC33A0176E265);
		}

		static ::UnityEngine::Transform* GetAvatarBone_1(::UnityEngine::Animator* A8C06055CE674334, ::miHoYo::HYG::Entities::AvatarBoneTag A64FC33A0176E265)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::Animator*, ::miHoYo::HYG::Entities::AvatarBoneTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETAVATARBONE_1_OFFSET))(A8C06055CE674334, A64FC33A0176E265);
		}

		static ::UnityEngine::Transform* GetTransformByBoneNameFromSubEntities(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* EED4413BFEE1EAE9)
		{
			return ((::UnityEngine::Transform*(*)(::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETTRANSFORMBYBONENAMEFROMSUBENTITIES_OFFSET))(EE32B1CCBFAD5A5B, EED4413BFEE1EAE9);
		}

		static ::UnityEngine::Transform* GetTransformByBoneName(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::String* EED4413BFEE1EAE9)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETTRANSFORMBYBONENAME_OFFSET))(BC540AF61DCC47B7, EED4413BFEE1EAE9);
		}

		/*
		static ::UnityEngine::Transform* GetBindingPoint_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::BindingPointSelector FF8DCE8D2D6AE950)
		{
			return ((::UnityEngine::Transform*(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::BindingPointSelector))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETBINDINGPOINT_1_OFFSET))(EE32B1CCBFAD5A5B, FF8DCE8D2D6AE950);
		}
		*/

		/*
		static ::System::Boolean TryGetBindingPoints(::UnityEngine::GameObject* E6305A864FEE47A4, ::miHoYo::HYG::Entities::BindingPointSelector FF8DCE8D2D6AE950, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*& A73673CEA1F7D31D)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::miHoYo::HYG::Entities::BindingPointSelector, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_TRYGETBINDINGPOINTS_OFFSET))(E6305A864FEE47A4, FF8DCE8D2D6AE950, A73673CEA1F7D31D);
		}
		*/

		static ::UnityEngine::Transform* GetTransformByBoneName_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* EED4413BFEE1EAE9)
		{
			return ((::UnityEngine::Transform*(*)(::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BINDINGPOINTSELECTOR_GETTRANSFORMBYBONENAME_1_OFFSET))(EE32B1CCBFAD5A5B, EED4413BFEE1EAE9);
		}
	};
}
