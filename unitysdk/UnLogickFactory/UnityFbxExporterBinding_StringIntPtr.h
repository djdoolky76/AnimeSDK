#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_STRINGINTPTR_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56FFC0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_STRINGINTPTR_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA570020)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_STRINGINTPTR_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56FFB0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_STRINGINTPTR__CTOR_OFFSET UNITYSDK_OFFSET(0xA56FF40)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_StringIntPtr_TypeDefinitionIndex = 25333;

	class UnityFbxExporterBinding_StringIntPtr : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_STRINGINTPTR__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::String* Invoke(::System::IntPtr F5A81944913D1A65)
		{
			return ((::System::String*(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_STRINGINTPTR_INVOKE_OFFSET))(this, F5A81944913D1A65);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_STRINGINTPTR_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::String* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::String*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_STRINGINTPTR_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
