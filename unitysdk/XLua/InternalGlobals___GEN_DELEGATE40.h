#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define XLUA_INTERNALGLOBALS___GEN_DELEGATE40_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC376D80)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE40_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC376DF0)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE40_INVOKE_OFFSET UNITYSDK_OFFSET(0xC376D50)
#define XLUA_INTERNALGLOBALS___GEN_DELEGATE40__CTOR_OFFSET UNITYSDK_OFFSET(0xC376CE0)

namespace XLua
{
	inline static constexpr unsigned int InternalGlobals___GEN_DELEGATE40_TypeDefinitionIndex = 12442;

	class InternalGlobals___GEN_DELEGATE40 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE40__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32& E3BFEC822C6B4AC6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32&))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE40_INVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, E3BFEC822C6B4AC6);
		}

		::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32& E3BFEC822C6B4AC6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE40_BEGININVOKE_OFFSET))(this, EE32B1CCBFAD5A5B, E3BFEC822C6B4AC6, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::UInt32& E3BFEC822C6B4AC6, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + XLUA_INTERNALGLOBALS___GEN_DELEGATE40_ENDINVOKE_OFFSET))(this, E3BFEC822C6B4AC6, EA4F97DD668BF1E6);
		}
	};
}
