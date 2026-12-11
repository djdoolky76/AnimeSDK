#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::Pool { template <typename T> class ObjectPool_1; }

#define COMMON_UTILS_DEBUG_GIZMOSCONTEXT_DRAWBYGIZMOS_OFFSET UNITYSDK_OFFSET(0xBAAA850)
#define COMMON_UTILS_DEBUG_GIZMOSCONTEXT_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xBAAAB40)
#define COMMON_UTILS_DEBUG_GIZMOSCONTEXT_GET_ISONEFRAMEDRAW_OFFSET UNITYSDK_OFFSET(0xBAAAAF0)
#define COMMON_UTILS_DEBUG_GIZMOSCONTEXT_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xBAAAA30)
#define COMMON_UTILS_DEBUG_GIZMOSCONTEXT_SETDURATION_OFFSET UNITYSDK_OFFSET(0xBAAA960)
#define COMMON_UTILS_DEBUG_GIZMOSCONTEXT_SET_DURATION_OFFSET UNITYSDK_OFFSET(0xBAAA950)
#define COMMON_UTILS_DEBUG_GIZMOSCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0xBAAA8F0)
#define COMMON_UTILS_DEBUG_GIZMOSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xBAAAA20)

namespace Common::Utils::Debug
{
	inline static constexpr unsigned int GizmosContext_TypeDefinitionIndex = 9823;

	class GizmosContext : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::UnityEngine::Pool::ObjectPool_1<::Common::Utils::Debug::GizmosContext*>*>** StaticGet__pools()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::UnityEngine::Pool::ObjectPool_1<::Common::Utils::Debug::GizmosContext*>*>**)Il2CppClass::FromTypeDefinitionIndex(GizmosContext_TypeDefinitionIndex)->GetStaticField(0xCE40, 2);
		}
		::System::Single duration; // 0x10
		::System::Boolean overrideColor; // 0x14
		::System::Byte _padding0[0x3];
		::UnityEngine::Color Color; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSCONTEXT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Boolean DrawByGizmos()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSCONTEXT_DRAWBYGIZMOS_OFFSET))(this);
		}

		::System::Void set_Duration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSCONTEXT_SET_DURATION_OFFSET))(this, E195662459BB85EA);
		}

		::Common::Utils::Debug::GizmosContext* SetDuration(::System::Single A93B34305681E7D8)
		{
			return ((::Common::Utils::Debug::GizmosContext*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSCONTEXT_SETDURATION_OFFSET))(this, A93B34305681E7D8);
		}

		::Common::Utils::Debug::GizmosContext* SetColor(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::Common::Utils::Debug::GizmosContext*(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSCONTEXT_SETCOLOR_OFFSET))(this, E82EDB15B6C516A7);
		}

		::System::Boolean get_IsOneFrameDraw()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSCONTEXT_GET_ISONEFRAMEDRAW_OFFSET))(this);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_GIZMOSCONTEXT_GET_DURATION_OFFSET))(this);
		}
	};
}
