#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE15_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC374F90)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE15_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC375000)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE15_INVOKE_OFFSET UNITYSDK_OFFSET(0xC374F60)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE15__CTOR_OFFSET UNITYSDK_OFFSET(0xC374EF0)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE15_TypeDefinitionIndex = 12417;

	class InternalGlobals___GEN_DELEGATE15 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE15__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::HTransform& FC109E6EB61D841E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE15_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, FC109E6EB61D841E);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::HTransform& FC109E6EB61D841E, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::HTransform&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE15_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, FC109E6EB61D841E, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::miHoYo::HYG::HTransform& FC109E6EB61D841E, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HTransform&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE15_ENDINVOKE_OFFSET))(this, FC109E6EB61D841E, EA4F97DD668BF1E6);
		}
	};
}
