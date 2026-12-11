#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_WEBDELEGATE_SETWEBLINEARDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13F4D8F0)
#define MIHOYO_SDK_WEBDELEGATE_SETWEBLINEARDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13F4D950)
#define MIHOYO_SDK_WEBDELEGATE_SETWEBLINEARDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13F4D8E0)
#define MIHOYO_SDK_WEBDELEGATE_SETWEBLINEARDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13F4D870)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int WebDelegate_SetWebLinearDelegate_TypeDefinitionIndex = 44476;

	class WebDelegate_SetWebLinearDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBDELEGATE_SETWEBLINEARDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Boolean F46E03F64EEB2C97)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBDELEGATE_SETWEBLINEARDELEGATE_INVOKE_OFFSET))(this, F46E03F64EEB2C97);
		}

		::System::IAsyncResult* BeginInvoke(::System::Boolean F46E03F64EEB2C97, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBDELEGATE_SETWEBLINEARDELEGATE_BEGININVOKE_OFFSET))(this, F46E03F64EEB2C97, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WEBDELEGATE_SETWEBLINEARDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
