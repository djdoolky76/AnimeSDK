#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE64_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC3789C0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE64_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC378A20)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE64_INVOKE_OFFSET UNITYSDK_OFFSET(0xC378990)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE64__CTOR_OFFSET UNITYSDK_OFFSET(0xC378920)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE64_TypeDefinitionIndex = 12466;

	class InternalGlobals___GEN_DELEGATE64 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE64__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE64_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, BE688BEEBC74A929);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::GameObject*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE64_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, BE688BEEBC74A929, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE64_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
