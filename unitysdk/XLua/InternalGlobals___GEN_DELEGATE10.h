#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE10_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC374950)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE10_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC3749C0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE10_INVOKE_OFFSET UNITYSDK_OFFSET(0xC374920)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE10__CTOR_OFFSET UNITYSDK_OFFSET(0xC3748B0)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE10_TypeDefinitionIndex = 12412;

	class InternalGlobals___GEN_DELEGATE10 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE10__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3& BE6B880A8A179B1B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE10_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, BE6B880A8A179B1B);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3& BE6B880A8A179B1B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE10_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, BE6B880A8A179B1B, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::UnityEngine::Vector3& BE6B880A8A179B1B, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE10_ENDINVOKE_OFFSET))(this, BE6B880A8A179B1B, EA4F97DD668BF1E6);
		}
	};
}
