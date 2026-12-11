#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE36_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC376880)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE36_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC3768F0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE36_INVOKE_OFFSET UNITYSDK_OFFSET(0xC376850)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE36__CTOR_OFFSET UNITYSDK_OFFSET(0xC3767E0)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE36_TypeDefinitionIndex = 12438;

	class InternalGlobals___GEN_DELEGATE36 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE36__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector2Int& E3BC3CA52F5624F3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE36_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, E3BC3CA52F5624F3);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector2Int& E3BC3CA52F5624F3, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE36_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, E3BC3CA52F5624F3, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::UnityEngine::Vector2Int& E3BC3CA52F5624F3, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE36_ENDINVOKE_OFFSET))(this, E3BC3CA52F5624F3, EA4F97DD668BF1E6);
		}
	};
}
