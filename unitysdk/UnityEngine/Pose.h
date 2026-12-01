#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_POSE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x9A7310)
#define UNITYENGINE_POSE_EQUALS_OFFSET UNITYSDK_OFFSET(0x9A7230)
#define UNITYENGINE_POSE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x9A73A0)
#define UNITYENGINE_POSE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9A7220)
#define UNITYENGINE_POSE__CCTOR_OFFSET UNITYSDK_OFFSET(0x202E4540)
#define UNITYENGINE_POSE__CTOR_OFFSET UNITYSDK_OFFSET(0x3A1C10)

namespace UnityEngine
{
	inline static constexpr unsigned int Pose_TypeDefinitionIndex = 5414;

	struct alignas(4) Pose
	{
		static ::UnityEngine::Pose* StaticGet_k_Identity()
		{
			return (::UnityEngine::Pose*)Il2CppClass::FromTypeDefinitionIndex(Pose_TypeDefinitionIndex)->GetStaticField(0x2E50);
		}
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Quaternion rotation; // 0x1C

		::System::Void _ctor(::UnityEngine::Vector3 position, ::UnityEngine::Quaternion rotation)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_POSE__CTOR_OFFSET))(this, position, rotation);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_POSE__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_POSE_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_POSE_EQUALS_OFFSET))(this, obj);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::Pose other)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Pose))((::PBYTE)hIl2Cpp + UNITYENGINE_POSE_EQUALS_1_OFFSET))(this, other);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_POSE_GETHASHCODE_OFFSET))(this);
		}
	};
}
