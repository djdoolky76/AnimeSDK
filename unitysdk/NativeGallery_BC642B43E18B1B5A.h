#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define NATIVEGALLERY_BC642B43E18B1B5A_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x143DB9F0)
#define NATIVEGALLERY_BC642B43E18B1B5A_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x143DBA10)
#define NATIVEGALLERY_BC642B43E18B1B5A_INVOKE_OFFSET UNITYSDK_OFFSET(0x143DB9E0)
#define NATIVEGALLERY_BC642B43E18B1B5A__CTOR_OFFSET UNITYSDK_OFFSET(0x143DB970)

inline static constexpr unsigned int NativeGallery_BC642B43E18B1B5A_TypeDefinitionIndex = 61468;

class NativeGallery_BC642B43E18B1B5A : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + NATIVEGALLERY_BC642B43E18B1B5A__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NATIVEGALLERY_BC642B43E18B1B5A_INVOKE_OFFSET))(this, F3750C4E81B54C2E);
	}

	::System::IAsyncResult* BeginInvoke(::System::String* F3750C4E81B54C2E, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + NATIVEGALLERY_BC642B43E18B1B5A_BEGININVOKE_OFFSET))(this, F3750C4E81B54C2E, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + NATIVEGALLERY_BC642B43E18B1B5A_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
