#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE38_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC376B00)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE38_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC376B50)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE38_INVOKE_OFFSET UNITYSDK_OFFSET(0xC376AD0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE38__CTOR_OFFSET UNITYSDK_OFFSET(0xC376A60)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE38_TypeDefinitionIndex = 12440;

	class InternalGlobals___GEN_DELEGATE38 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE38__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::UnityEngine::Vector2Int Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE38_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE38_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::UnityEngine::Vector2Int EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE38_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
