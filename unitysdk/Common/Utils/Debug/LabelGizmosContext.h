#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Common/Utils/Debug/GizmosContext.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class GUIStyle; }

#define COMMON_UTILS_DEBUG_LABELGIZMOSCONTEXT_DRAWBYGIZMOS_OFFSET UNITYSDK_OFFSET(0xCC7BFE0)
#define COMMON_UTILS_DEBUG_LABELGIZMOSCONTEXT_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xCC7BF40)
#define COMMON_UTILS_DEBUG_LABELGIZMOSCONTEXT_SETCONTEXT_1_OFFSET UNITYSDK_OFFSET(0xCC7C170)
#define COMMON_UTILS_DEBUG_LABELGIZMOSCONTEXT_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0xCC7C080)
#define COMMON_UTILS_DEBUG_LABELGIZMOSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xCC7BF10)
#define COMMON_UTILS_DEBUG_LABELGIZMOSCONTEXT___IFIXBASEPROXY_DRAWBYGIZMOS_OFFSET UNITYSDK_OFFSET(0xCC7BF30)

namespace Common::Utils::Debug
{
	inline static constexpr unsigned int LabelGizmosContext_TypeDefinitionIndex = 15847;

	class LabelGizmosContext : public ::Common::Utils::Debug::GizmosContext
	{
	public:
		static ::UnityEngine::GUIStyle** StaticGet__cachedStyle()
		{
			return (::UnityEngine::GUIStyle**)Il2CppClass::FromTypeDefinitionIndex(LabelGizmosContext_TypeDefinitionIndex)->GetStaticField(0x2D3C0, 2);
		}
		::System::String* _label; // 0x28
		::System::Int32 _fontSize; // 0x30
		::System::Boolean usScreenPos; // 0x34
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 _position; // 0x38
		::UnityEngine::Vector2 _screenPosition; // 0x44
		::UnityEngine::Vector2 size; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_LABELGIZMOSCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_DrawByGizmos()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_LABELGIZMOSCONTEXT___IFIXBASEPROXY_DRAWBYGIZMOS_OFFSET))(this);
		}

		::System::Void DrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_LABELGIZMOSCONTEXT_DRAWGIZMOS_OFFSET))(this);
		}

		::System::Boolean DrawByGizmos()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_LABELGIZMOSCONTEXT_DRAWBYGIZMOS_OFFSET))(this);
		}

		::Common::Utils::Debug::LabelGizmosContext* SetContext(::System::String* BBA57A1F07D4D913, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Int32 BCDD43F16ECADC69)
		{
			return ((::Common::Utils::Debug::LabelGizmosContext*(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_LABELGIZMOSCONTEXT_SETCONTEXT_OFFSET))(this, BBA57A1F07D4D913, E9B0D312D0999C8E, BCDD43F16ECADC69);
		}

		::Common::Utils::Debug::LabelGizmosContext* SetContext_1(::System::String* BBA57A1F07D4D913, ::UnityEngine::Vector2 E824F269EEDAE6F3, ::System::Int32 BCDD43F16ECADC69, ::System::Single A3E33A54D93E6797, ::System::Single FD358CE667466C93)
		{
			return ((::Common::Utils::Debug::LabelGizmosContext*(*)(::PVOID, ::System::String*, ::UnityEngine::Vector2, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_LABELGIZMOSCONTEXT_SETCONTEXT_1_OFFSET))(this, BBA57A1F07D4D913, E824F269EEDAE6F3, BCDD43F16ECADC69, A3E33A54D93E6797, FD358CE667466C93);
		}
	};
}
