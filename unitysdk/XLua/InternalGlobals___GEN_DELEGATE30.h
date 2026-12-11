#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE30_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC3761A0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE30_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC376200)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE30_INVOKE_OFFSET UNITYSDK_OFFSET(0xC376170)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE30__CTOR_OFFSET UNITYSDK_OFFSET(0xC376100)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE30_TypeDefinitionIndex = 12432;

	class InternalGlobals___GEN_DELEGATE30 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE30__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* EEA3E2B889B6419D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE30_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, EEA3E2B889B6419D);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* EEA3E2B889B6419D, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE30_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, EEA3E2B889B6419D, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE30_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
