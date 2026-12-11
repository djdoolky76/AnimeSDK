#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSROTATIONTICK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB6A8690)
#define MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSROTATIONTICK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB6A86F0)
#define MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSROTATIONTICK_INVOKE_OFFSET UNITYSDK_OFFSET(0xB6A8680)
#define MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSROTATIONTICK__CTOR_OFFSET UNITYSDK_OFFSET(0xB6A8610)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove_ProcessRotationTick_TypeDefinitionIndex = 8359;

	class LCMove_ProcessRotationTick : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSROTATIONTICK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSROTATIONTICK_INVOKE_OFFSET))(this, E137857F053F828C);
		}

		::System::IAsyncResult* BeginInvoke(::System::Single E137857F053F828C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSROTATIONTICK_BEGININVOKE_OFFSET))(this, E137857F053F828C, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCMOVE_PROCESSROTATIONTICK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
