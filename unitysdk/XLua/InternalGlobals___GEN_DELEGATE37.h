#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE37_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC3769C0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE37_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC376A30)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE37_INVOKE_OFFSET UNITYSDK_OFFSET(0xC376990)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE37__CTOR_OFFSET UNITYSDK_OFFSET(0xC376920)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE37_TypeDefinitionIndex = 12439;

	class InternalGlobals___GEN_DELEGATE37 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE37__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector2Int& A6FA9A63BDAA871B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE37_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, A6FA9A63BDAA871B);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector2Int& A6FA9A63BDAA871B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE37_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, A6FA9A63BDAA871B, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::UnityEngine::Vector2Int& A6FA9A63BDAA871B, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE37_ENDINVOKE_OFFSET))(this, A6FA9A63BDAA871B, EA4F97DD668BF1E6);
		}
	};
}
