#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define DEST_MATH_ODEFUNCTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB340070)
#define DEST_MATH_ODEFUNCTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB33FFD0)
#define DEST_MATH_ODEFUNCTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xB33FFE0)
#define DEST_MATH_ODEFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0xB340000)

namespace Dest::Math
{
	inline static constexpr unsigned int OdeFunction_TypeDefinitionIndex = 7198;

	class OdeFunction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DEST_MATH_ODEFUNCTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DEST_MATH_ODEFUNCTION_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void Invoke(::System::Single E3528DD04464D710, ::Il2CppArray<::System::Single>* B2FA2A8D8BA6CCE4, ::Il2CppArray<::System::Single>* B4E77B58BA09C01C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + DEST_MATH_ODEFUNCTION_INVOKE_OFFSET))(this, E3528DD04464D710, B2FA2A8D8BA6CCE4, B4E77B58BA09C01C);
		}

		::System::IAsyncResult* BeginInvoke(::System::Single E3528DD04464D710, ::Il2CppArray<::System::Single>* B2FA2A8D8BA6CCE4, ::Il2CppArray<::System::Single>* B4E77B58BA09C01C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DEST_MATH_ODEFUNCTION_BEGININVOKE_OFFSET))(this, E3528DD04464D710, B2FA2A8D8BA6CCE4, B4E77B58BA09C01C, B3D271288425E9AB, A3EF192D4A4811CA);
		}
	};
}
