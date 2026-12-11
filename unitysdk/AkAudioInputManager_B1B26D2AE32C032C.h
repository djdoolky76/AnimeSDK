#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AKAUDIOINPUTMANAGER_B1B26D2AE32C032C_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x6164E60)
#define AKAUDIOINPUTMANAGER_B1B26D2AE32C032C_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x6164EF0)
#define AKAUDIOINPUTMANAGER_B1B26D2AE32C032C_INVOKE_OFFSET UNITYSDK_OFFSET(0x6164E40)
#define AKAUDIOINPUTMANAGER_B1B26D2AE32C032C__CTOR_OFFSET UNITYSDK_OFFSET(0x6164DD0)

inline static constexpr unsigned int AkAudioInputManager_B1B26D2AE32C032C_TypeDefinitionIndex = 55935;

class AkAudioInputManager_B1B26D2AE32C032C : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_B1B26D2AE32C032C__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::System::UInt32 E5EBB12700391E00, ::System::UInt32 EB0C25D2BE3D239B, ::Il2CppArray<::System::Single>* E30AB60985C503C1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_B1B26D2AE32C032C_INVOKE_OFFSET))(this, E5EBB12700391E00, EB0C25D2BE3D239B, E30AB60985C503C1);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 E5EBB12700391E00, ::System::UInt32 EB0C25D2BE3D239B, ::Il2CppArray<::System::Single>* E30AB60985C503C1, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::Single>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_B1B26D2AE32C032C_BEGININVOKE_OFFSET))(this, E5EBB12700391E00, EB0C25D2BE3D239B, E30AB60985C503C1, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AKAUDIOINPUTMANAGER_B1B26D2AE32C032C_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
