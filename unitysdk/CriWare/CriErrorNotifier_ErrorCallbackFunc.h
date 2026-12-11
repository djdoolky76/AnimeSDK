#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CRIWARE_CRIERRORNOTIFIER_ERRORCALLBACKFUNC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD937570)
#define CRIWARE_CRIERRORNOTIFIER_ERRORCALLBACKFUNC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD937630)
#define CRIWARE_CRIERRORNOTIFIER_ERRORCALLBACKFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0xD937540)
#define CRIWARE_CRIERRORNOTIFIER_ERRORCALLBACKFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xD9374D0)

namespace CriWare
{
	inline static constexpr unsigned int CriErrorNotifier_ErrorCallbackFunc_TypeDefinitionIndex = 57442;

	class CriErrorNotifier_ErrorCallbackFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIERRORNOTIFIER_ERRORCALLBACKFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr EF42205F478552FF, ::System::UInt32 F21A17B177942AF7, ::System::UInt32 E61E9154D7DC1815, ::System::IntPtr E1B88F5B8723C0A5)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIERRORNOTIFIER_ERRORCALLBACKFUNC_INVOKE_OFFSET))(this, EF42205F478552FF, F21A17B177942AF7, E61E9154D7DC1815, E1B88F5B8723C0A5);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr EF42205F478552FF, ::System::UInt32 F21A17B177942AF7, ::System::UInt32 E61E9154D7DC1815, ::System::IntPtr E1B88F5B8723C0A5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CRIWARE_CRIERRORNOTIFIER_ERRORCALLBACKFUNC_BEGININVOKE_OFFSET))(this, EF42205F478552FF, F21A17B177942AF7, E61E9154D7DC1815, E1B88F5B8723C0A5, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CRIWARE_CRIERRORNOTIFIER_ERRORCALLBACKFUNC_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
