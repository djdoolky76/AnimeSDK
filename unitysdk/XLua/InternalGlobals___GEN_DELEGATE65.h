#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE65_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC378AD0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE65_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC378B20)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE65_INVOKE_OFFSET UNITYSDK_OFFSET(0xC378AA0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE65__CTOR_OFFSET UNITYSDK_OFFSET(0xC378A30)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE65_TypeDefinitionIndex = 12467;

	class InternalGlobals___GEN_DELEGATE65 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE65__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::UnityEngine::GameObject* Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE65_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE65_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::UnityEngine::GameObject* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE65_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
