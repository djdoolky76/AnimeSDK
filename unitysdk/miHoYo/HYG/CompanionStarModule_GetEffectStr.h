#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_COMPANIONSTARMODULE_GETEFFECTSTR_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA0D1E50)
#define MIHOYO_HYG_COMPANIONSTARMODULE_GETEFFECTSTR_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA0D1EB0)
#define MIHOYO_HYG_COMPANIONSTARMODULE_GETEFFECTSTR_INVOKE_OFFSET UNITYSDK_OFFSET(0xA0D1E40)
#define MIHOYO_HYG_COMPANIONSTARMODULE_GETEFFECTSTR__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D1DD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule_GetEffectStr_TypeDefinitionIndex = 23775;

	class CompanionStarModule_GetEffectStr : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_GETEFFECTSTR__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::String* Invoke(::System::UInt32 B46EDD121193FFAE)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_GETEFFECTSTR_INVOKE_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::IAsyncResult* BeginInvoke(::System::UInt32 B46EDD121193FFAE, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_GETEFFECTSTR_BEGININVOKE_OFFSET))(this, B46EDD121193FFAE, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::String* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::String*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_GETEFFECTSTR_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
