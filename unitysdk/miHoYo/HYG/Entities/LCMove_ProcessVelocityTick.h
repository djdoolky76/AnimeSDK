#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSVELOCITYTICK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB6A8780)
#define MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSVELOCITYTICK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB6A87E0)
#define MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSVELOCITYTICK_INVOKE_OFFSET UNITYSDK_OFFSET(0xB6A8770)
#define MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSVELOCITYTICK__CTOR_OFFSET UNITYSDK_OFFSET(0xB6A8700)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove_ProcessVelocityTick_TypeDefinitionIndex = 8361;

	class LCMove_ProcessVelocityTick : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSVELOCITYTICK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSVELOCITYTICK_INVOKE_OFFSET))(this, E137857F053F828C);
		}

		::System::IAsyncResult* BeginInvoke(::System::Single E137857F053F828C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSVELOCITYTICK_BEGININVOKE_OFFSET))(this, E137857F053F828C, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSVELOCITYTICK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
