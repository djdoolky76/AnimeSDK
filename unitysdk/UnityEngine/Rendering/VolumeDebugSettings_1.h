#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class Volume; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VolumeDebugSettings_1_TypeDefinitionIndex = 54488;

	template <typename T>
	class VolumeDebugSettings_1 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::Type*>>** StaticGet_s_ComponentPathAndType()
		{
			return (::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::Type*>>**)Il2CppClass::FromTypeDefinitionIndex(VolumeDebugSettings_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Collections::Generic::List_1<::System::Type*>** StaticGet_s_ComponentTypes()
		{
			return (::System::Collections::Generic::List_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(VolumeDebugSettings_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Collections::Generic::List_1<T>** StaticGet__additionalCameraDatas_k__BackingField()
		{
			return (::System::Collections::Generic::List_1<T>**)Il2CppClass::FromTypeDefinitionIndex(VolumeDebugSettings_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Int32 _selectedComponent_k__BackingField; // 0x0
		::UnityEngine::Camera* m_SelectedCamera; // 0x0
		::System::Int32 m_SelectedCameraIndex; // 0x0
		::Il2CppArray<::UnityEngine::Camera*>* m_CamerasArray; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::Camera*>* m_Cameras; // 0x0
		::Il2CppArray<::System::Single>* weights; // 0x0
		::Il2CppArray<::UnityEngine::Rendering::Volume*>* volumes; // 0x0
		::System::Object* savedStates; // 0x0
	};
}
