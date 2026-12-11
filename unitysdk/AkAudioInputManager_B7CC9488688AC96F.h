#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AKAUDIOINPUTMANAGER_B7CC9488688AC96F_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x6164FC0)
#define AKAUDIOINPUTMANAGER_B7CC9488688AC96F_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x6165070)
#define AKAUDIOINPUTMANAGER_B7CC9488688AC96F_INVOKE_OFFSET UNITYSDK_OFFSET(0x6164F90)
#define AKAUDIOINPUTMANAGER_B7CC9488688AC96F__CTOR_OFFSET UNITYSDK_OFFSET(0x6164F20)

inline static constexpr unsigned int AkAudioInputManager_B7CC9488688AC96F_TypeDefinitionIndex = 55936;

class AkAudioInputManager_B7CC9488688AC96F : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_B7CC9488688AC96F__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::System::UInt32 E5EBB12700391E00, ::Il2CppArray<::System::Single>* E30AB60985C503C1, ::System::UInt32 EB0C25D2BE3D239B, ::System::UInt32 F0A5754B0371C936)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Il2CppArray<::System::Single>*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_B7CC9488688AC96F_INVOKE_OFFSET))(this, E5EBB12700391E00, E30AB60985C503C1, EB0C25D2BE3D239B, F0A5754B0371C936);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 E5EBB12700391E00, ::Il2CppArray<::System::Single>* E30AB60985C503C1, ::System::UInt32 EB0C25D2BE3D239B, ::System::UInt32 F0A5754B0371C936, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::Il2CppArray<::System::Single>*, ::System::UInt32, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_B7CC9488688AC96F_BEGININVOKE_OFFSET))(this, E5EBB12700391E00, E30AB60985C503C1, EB0C25D2BE3D239B, F0A5754B0371C936, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_B7CC9488688AC96F_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
