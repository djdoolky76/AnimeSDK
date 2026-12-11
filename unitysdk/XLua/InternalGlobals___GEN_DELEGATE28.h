#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE28_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC375F20)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE28_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC375F80)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE28_INVOKE_OFFSET UNITYSDK_OFFSET(0xC375EE0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE28__CTOR_OFFSET UNITYSDK_OFFSET(0xC375E70)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE28_TypeDefinitionIndex = 12430;

	class InternalGlobals___GEN_DELEGATE28 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE28__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::UnityEngine::Quaternion Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* EEA3E2B889B6419D)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE28_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, EEA3E2B889B6419D);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* EEA3E2B889B6419D, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE28_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, EEA3E2B889B6419D, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::UnityEngine::Quaternion EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE28_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
