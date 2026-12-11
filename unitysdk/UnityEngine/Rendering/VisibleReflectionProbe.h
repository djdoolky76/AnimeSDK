#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }
namespace UnityEngine { class ReflectionProbe; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15093500)
#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_EQUALS_OFFSET UNITYSDK_OFFSET(0x15092CA0)
#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15093090)
#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_BLENDDISTANCE_OFFSET UNITYSDK_OFFSET(0x15092FC0)
#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x15092FE0)
#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_HDRDATA_OFFSET UNITYSDK_OFFSET(0x15092C90)
#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_IMPORTANCE_OFFSET UNITYSDK_OFFSET(0x15092FD0)
#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_ISBOXPROJECTION_OFFSET UNITYSDK_OFFSET(0x15092FB0)
#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_LOCALTOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0x15093000)
#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_REFLECTIONPROBE_OFFSET UNITYSDK_OFFSET(0x15092F60)
#define UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x15093030)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VisibleReflectionProbe_TypeDefinitionIndex = 52840;

	struct alignas(4) VisibleReflectionProbe
	{
		::UnityEngine::Bounds m_Bounds; // 0x10
		::UnityEngine::Matrix4x4 m_LocalToWorldMatrix; // 0x28
		::UnityEngine::Vector4 m_HdrData; // 0x68
		::UnityEngine::Vector3 m_Center; // 0x78
		::System::Single m_BlendDistance; // 0x84
		::System::Int32 m_Importance; // 0x88
		::System::Int32 m_BoxProjection; // 0x8C
		::System::Int32 m_InstanceId; // 0x90
		::System::Int32 m_TextureId; // 0x94

		::UnityEngine::Vector4 get_hdrData()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_HDRDATA_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::VisibleReflectionProbe EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::VisibleReflectionProbe))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::UnityEngine::ReflectionProbe* get_reflectionProbe()
		{
			return ((::UnityEngine::ReflectionProbe*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_REFLECTIONPROBE_OFFSET))(this);
		}

		::System::Boolean get_isBoxProjection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_ISBOXPROJECTION_OFFSET))(this);
		}

		::System::Single get_blendDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_BLENDDISTANCE_OFFSET))(this);
		}

		::System::Int32 get_importance()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_IMPORTANCE_OFFSET))(this);
		}

		::UnityEngine::Bounds get_bounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_BOUNDS_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 get_localToWorldMatrix()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_LOCALTOWORLDMATRIX_OFFSET))(this);
		}

		::UnityEngine::Texture* get_texture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GET_TEXTURE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VISIBLEREFLECTIONPROBE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
