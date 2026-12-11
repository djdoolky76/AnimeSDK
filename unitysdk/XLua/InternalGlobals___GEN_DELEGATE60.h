#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE60_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC378520)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE60_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC378590)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE60_INVOKE_OFFSET UNITYSDK_OFFSET(0xC3784F0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE60__CTOR_OFFSET UNITYSDK_OFFSET(0xC378480)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE60_TypeDefinitionIndex = 12462;

	class InternalGlobals___GEN_DELEGATE60 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE60__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3& FCE701EDA934F910)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE60_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, FCE701EDA934F910);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3& FCE701EDA934F910, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE60_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, FCE701EDA934F910, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::UnityEngine::Vector3& FCE701EDA934F910, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE60_ENDINVOKE_OFFSET))(this, FCE701EDA934F910, EA4F97DD668BF1E6);
		}
	};
}
