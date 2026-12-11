#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER_AUTOSETUP_OFFSET UNITYSDK_OFFSET(0x9D30890)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER_AWAKE_OFFSET UNITYSDK_OFFSET(0x9D30E70)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER_GETWORLDPIVOTOFFSET_OFFSET UNITYSDK_OFFSET(0x9D30640)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER_GET_PIVOTROOT_OFFSET UNITYSDK_OFFSET(0x9D30820)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER_RESOLVETRUNKREFERENCES_OFFSET UNITYSDK_OFFSET(0x9D30D40)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x9D30F10)

namespace miHoYo::HYG::VertexAnim
{
	inline static constexpr unsigned int VertexAnimPivotProvider_TypeDefinitionIndex = 22848;

	class VertexAnimPivotProvider : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* trunkObject; // 0x20
		::UnityEngine::Vector3 attachmentPivotOffset; // 0x28
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* attachmentPoints; // 0x38
		::UnityEngine::Transform* _treeRoot; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetWorldPivotOffset()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER_GETWORLDPIVOTOFFSET_OFFSET))(this);
		}

		::System::Void AutoSetup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER_AUTOSETUP_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER_AWAKE_OFFSET))(this);
		}

		::System::Void ResolveTrunkReferences()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER_RESOLVETRUNKREFERENCES_OFFSET))(this);
		}

		::UnityEngine::Transform* get_PivotRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMPIVOTPROVIDER_GET_PIVOTROOT_OFFSET))(this);
		}
	};
}
