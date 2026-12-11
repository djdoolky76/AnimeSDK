#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE72_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC379300)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE72_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC379350)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE72_INVOKE_OFFSET UNITYSDK_OFFSET(0xC3792D0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE72__CTOR_OFFSET UNITYSDK_OFFSET(0xC379260)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE72_TypeDefinitionIndex = 12474;

	class InternalGlobals___GEN_DELEGATE72 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE72__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE72_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE72_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE72_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
