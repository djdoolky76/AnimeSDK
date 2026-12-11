#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class VolumeComponent; }

#define UNITYENGINE_RENDERING_VOLUMEPROFILE_ADD_1_OFFSET UNITYSDK_OFFSET(0x14CBD360)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_ADD_2_OFFSET UNITYSDK_OFFSET(0x14CBD820)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_GETCOMPONENTLISTHASHCODE_OFFSET UNITYSDK_OFFSET(0x14CBD940)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_GETCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x14CBDB50)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14CBD5D0)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_HASSUBCLASSOF_OFFSET UNITYSDK_OFFSET(0x14CBD740)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_HAS_OFFSET UNITYSDK_OFFSET(0x14CBD2A0)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14CBD180)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14CBD660)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_REMOVE_OFFSET UNITYSDK_OFFSET(0x14CBD4C0)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_RESET_OFFSET UNITYSDK_OFFSET(0x14CBDB60)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE_SANITIZE_OFFSET UNITYSDK_OFFSET(0x14CBD9E0)
#define UNITYENGINE_RENDERING_VOLUMEPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CBD0D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VolumeProfile_TypeDefinitionIndex = 54370;

	class VolumeProfile : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>* components; // 0x18
		::System::Boolean isDirty; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEPROFILE__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEPROFILE_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean Has(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEPROFILE_HAS_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void Add_1(::UnityEngine::Rendering::VolumeComponent* E840D415314A6831, ::System::Boolean A2E6872D8C9BA9D2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEPROFILE_ADD_1_OFFSET))(this, E840D415314A6831, A2E6872D8C9BA9D2);
		}

		::System::Void Remove(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEPROFILE_REMOVE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEPROFILE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEPROFILE_ONENABLE_OFFSET))(this);
		}

		::System::Boolean HasSubclassOf(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEPROFILE_HASSUBCLASSOF_OFFSET))(this, F001312809ED3B48);
		}

		::UnityEngine::Rendering::VolumeComponent* Add_2(::System::Type* F001312809ED3B48, ::System::Boolean A2E6872D8C9BA9D2)
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEPROFILE_ADD_2_OFFSET))(this, F001312809ED3B48, A2E6872D8C9BA9D2);
		}

		::System::Int32 GetComponentListHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEPROFILE_GETCOMPONENTLISTHASHCODE_OFFSET))(this);
		}

		::System::Void Sanitize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEPROFILE_SANITIZE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>* GetComponents()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEPROFILE_GETCOMPONENTS_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEPROFILE_RESET_OFFSET))(this);
		}
	};
}
