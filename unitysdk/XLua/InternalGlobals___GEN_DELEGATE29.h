#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE29_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC376060)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE29_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC3760C0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE29_INVOKE_OFFSET UNITYSDK_OFFSET(0xC376020)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE29__CTOR_OFFSET UNITYSDK_OFFSET(0xC375FB0)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE29_TypeDefinitionIndex = 12431;

	class InternalGlobals___GEN_DELEGATE29 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE29__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::miHoYo::HYG::HTransform Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* EEA3E2B889B6419D)
		{
			return ((::miHoYo::HYG::HTransform(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE29_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, EEA3E2B889B6419D);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* EEA3E2B889B6419D, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE29_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, EEA3E2B889B6419D, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::miHoYo::HYG::HTransform EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::miHoYo::HYG::HTransform(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE29_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
