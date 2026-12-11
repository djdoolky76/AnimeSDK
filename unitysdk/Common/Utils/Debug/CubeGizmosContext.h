#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Common/Utils/Debug/GizmosContext.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define COMMON_UTILS_DEBUG_CUBEGIZMOSCONTEXT_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x86ADB50)
#define COMMON_UTILS_DEBUG_CUBEGIZMOSCONTEXT_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0x86ADA30)
#define COMMON_UTILS_DEBUG_CUBEGIZMOSCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x86ADA00)
#define COMMON_UTILS_DEBUG_CUBEGIZMOSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x86AD9E0)

namespace Common::Utils::Debug
{
	inline static constexpr unsigned int CubeGizmosContext_TypeDefinitionIndex = 1911;

	class CubeGizmosContext : public ::Common::Utils::Debug::GizmosContext
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_vertices()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(CubeGizmosContext_TypeDefinitionIndex)->GetStaticField(0x6310, 2);
		}
		::UnityEngine::Quaternion _rotation; // 0x28
		::UnityEngine::Vector3 _size; // 0x38
		::UnityEngine::Vector3 _center; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_CUBEGIZMOSCONTEXT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_CUBEGIZMOSCONTEXT__CCTOR_OFFSET))();
		}

		::Common::Utils::Debug::CubeGizmosContext* SetContext(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 F0C4195D45FF4AC5, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::Common::Utils::Debug::CubeGizmosContext*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_CUBEGIZMOSCONTEXT_SETCONTEXT_OFFSET))(this, FDA3051A4860F5DD, F0C4195D45FF4AC5, B2FCE2F5AE4B192B);
		}

		::System::Void DrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_CUBEGIZMOSCONTEXT_DRAWGIZMOS_OFFSET))(this);
		}
	};
}
