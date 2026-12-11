#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Common/Utils/Debug/GizmosContext.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Color.h"

#define COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT_DRAWARROW_OFFSET UNITYSDK_OFFSET(0xAAAE6F0)
#define COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT_DRAWBYGIZMOS_OFFSET UNITYSDK_OFFSET(0xAAAE970)
#define COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xAAAEA10)
#define COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT_SETCONTEXT_1_OFFSET UNITYSDK_OFFSET(0xAAAE7E0)
#define COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0xAAAE500)
#define COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xAAAE940)
#define COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT___IFIXBASEPROXY_DRAWBYGIZMOS_OFFSET UNITYSDK_OFFSET(0xAAAE960)

namespace Common::Utils::Debug
{
	inline static constexpr unsigned int ArrowGizmosContext_TypeDefinitionIndex = 4021;

	class ArrowGizmosContext : public ::Common::Utils::Debug::GizmosContext
	{
	public:
		::UnityEngine::Quaternion _rotation; // 0x28
		::UnityEngine::Vector3 _origin; // 0x38
		::System::Single _length; // 0x44
		::System::Single _axisThickness; // 0x48
		::System::Single _arrowRadius; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT__CTOR_OFFSET))(this);
		}

		::Common::Utils::Debug::ArrowGizmosContext* SetContext(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::System::Single B4DBD9AF9259EC75, ::System::Single EA8A236152302D34)
		{
			return ((::Common::Utils::Debug::ArrowGizmosContext*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT_SETCONTEXT_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, B4DBD9AF9259EC75, EA8A236152302D34);
		}

		static ::System::Void DrawArrow(::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single A766843D968F3F74, ::System::Single B4DBD9AF9259EC75, ::System::Single E7B44912F95568AA)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT_DRAWARROW_OFFSET))(EB43923D60F530A4, E82EDB15B6C516A7, A766843D968F3F74, B4DBD9AF9259EC75, E7B44912F95568AA);
		}

		::Common::Utils::Debug::ArrowGizmosContext* SetContext_1(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::System::Single A766843D968F3F74, ::System::Single B4DBD9AF9259EC75, ::System::Single EA8A236152302D34)
		{
			return ((::Common::Utils::Debug::ArrowGizmosContext*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT_SETCONTEXT_1_OFFSET))(this, A1E9FC52BB90CAF8, B2FCE2F5AE4B192B, A766843D968F3F74, B4DBD9AF9259EC75, EA8A236152302D34);
		}

		::System::Boolean __iFixBaseProxy_DrawByGizmos()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT___IFIXBASEPROXY_DRAWBYGIZMOS_OFFSET))(this);
		}

		::System::Boolean DrawByGizmos()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT_DRAWBYGIZMOS_OFFSET))(this);
		}

		::System::Void DrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_ARROWGIZMOSCONTEXT_DRAWGIZMOS_OFFSET))(this);
		}
	};
}
