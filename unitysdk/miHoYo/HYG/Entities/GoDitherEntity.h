#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class GOEntityBinding; }

#define MIHOYO_HYG_ENTITIES_GODITHERENTITY_CREATEFAKEROOTSUNDER_OFFSET UNITYSDK_OFFSET(0xA19D960)
#define MIHOYO_HYG_ENTITIES_GODITHERENTITY_CREATEFAKEROOT_OFFSET UNITYSDK_OFFSET(0xA19D440)
#define MIHOYO_HYG_ENTITIES_GODITHERENTITY_HASENTITYROOTINPARENTS_OFFSET UNITYSDK_OFFSET(0xA19D5F0)
#define MIHOYO_HYG_ENTITIES_GODITHERENTITY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA19DC50)
#define MIHOYO_HYG_ENTITIES_GODITHERENTITY_TRYREUSEEXISTINGBINDING_OFFSET UNITYSDK_OFFSET(0xA19D720)
#define MIHOYO_HYG_ENTITIES_GODITHERENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0xA19D390)
#define MIHOYO_HYG_ENTITIES_GODITHERENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xA19D940)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GoDitherEntity_TypeDefinitionIndex = 24044;

	class GoDitherEntity : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::GoDitherEntity*>** StaticGet_s_scanBuffer()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::GoDitherEntity*>**)Il2CppClass::FromTypeDefinitionIndex(GoDitherEntity_TypeDefinitionIndex)->GetStaticField(0x9B18, 2);
		}
		::UnityEngine::GameObject* fakeRoot; // 0x20
		::miHoYo::HYG::Entities::GOEntityBinding* _binding; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GODITHERENTITY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GODITHERENTITY__CTOR_OFFSET))(this);
		}

		::System::Void CreateFakeRoot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GODITHERENTITY_CREATEFAKEROOT_OFFSET))(this);
		}

		static ::System::Boolean HasEntityRootInParents(::UnityEngine::Transform* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GODITHERENTITY_HASENTITYROOTINPARENTS_OFFSET))(E3528DD04464D710);
		}

		::System::Boolean TryReuseExistingBinding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GODITHERENTITY_TRYREUSEEXISTINGBINDING_OFFSET))(this);
		}

		static ::System::Void CreateFakeRootsUnder(::UnityEngine::GameObject* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GODITHERENTITY_CREATEFAKEROOTSUNDER_OFFSET))(BC540AF61DCC47B7);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GODITHERENTITY_ONDESTROY_OFFSET))(this);
		}
	};
}
