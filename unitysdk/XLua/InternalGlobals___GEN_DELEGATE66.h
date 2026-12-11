#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE66_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC378BD0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE66_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC378C50)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE66_INVOKE_OFFSET UNITYSDK_OFFSET(0xC378BA0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE66__CTOR_OFFSET UNITYSDK_OFFSET(0xC378B30)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE66_TypeDefinitionIndex = 12468;

	class InternalGlobals___GEN_DELEGATE66 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE66__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* EEE319FC48EB4EDC, ::UnityEngine::GameObject*& A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE66_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, EEE319FC48EB4EDC, A729875DF9D84702);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* EEE319FC48EB4EDC, ::UnityEngine::GameObject*& A729875DF9D84702, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::UnityEngine::GameObject*&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE66_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, EEE319FC48EB4EDC, A729875DF9D84702, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::UnityEngine::GameObject*& A729875DF9D84702, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE66_ENDINVOKE_OFFSET))(this, A729875DF9D84702, EA4F97DD668BF1E6);
		}
	};
}
