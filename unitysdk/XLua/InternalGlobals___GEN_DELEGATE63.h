#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE63_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC378870)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE63_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC378910)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE63_INVOKE_OFFSET UNITYSDK_OFFSET(0xC378830)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE63__CTOR_OFFSET UNITYSDK_OFFSET(0xC3787C0)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE63_TypeDefinitionIndex = 12465;

	class InternalGlobals___GEN_DELEGATE63 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE63__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* F3750C4E81B54C2E, ::System::Action_1<::UnityEngine::GameObject*>* BF13A1A710717AD3, ::System::Boolean BE8E28D3E8248DD3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::System::Action_1<::UnityEngine::GameObject*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE63_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, F3750C4E81B54C2E, BF13A1A710717AD3, BE8E28D3E8248DD3);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* F3750C4E81B54C2E, ::System::Action_1<::UnityEngine::GameObject*>* BF13A1A710717AD3, ::System::Boolean BE8E28D3E8248DD3, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::System::Action_1<::UnityEngine::GameObject*>*, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE63_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, F3750C4E81B54C2E, BF13A1A710717AD3, BE8E28D3E8248DD3, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE63_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
