#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NativeGallery_Permission.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define NATIVEGALLERY_A9A85CA923D551FD_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x143DB7F0)
#define NATIVEGALLERY_A9A85CA923D551FD_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x143DB860)
#define NATIVEGALLERY_A9A85CA923D551FD_INVOKE_OFFSET UNITYSDK_OFFSET(0x143DB7E0)
#define NATIVEGALLERY_A9A85CA923D551FD__CTOR_OFFSET UNITYSDK_OFFSET(0x143DB770)

inline static constexpr unsigned int NativeGallery_A9A85CA923D551FD_TypeDefinitionIndex = 61466;

class NativeGallery_A9A85CA923D551FD : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + NATIVEGALLERY_A9A85CA923D551FD__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::NativeGallery_Permission B77EF9728476584B)
	{
		return ((::System::Void(*)(::PVOID, ::NativeGallery_Permission))((::PBYTE)hIl2Cpp + NATIVEGALLERY_A9A85CA923D551FD_INVOKE_OFFSET))(this, B77EF9728476584B);
	}

	::System::IAsyncResult* BeginInvoke(::NativeGallery_Permission B77EF9728476584B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::NativeGallery_Permission, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + NATIVEGALLERY_A9A85CA923D551FD_BEGININVOKE_OFFSET))(this, B77EF9728476584B, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + NATIVEGALLERY_A9A85CA923D551FD_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
