#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTR_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56F350)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTR_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56F3B0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTR_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56F340)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTR__CTOR_OFFSET UNITYSDK_OFFSET(0xA56F2D0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_VoidIntPtr_TypeDefinitionIndex = 25325;

	class UnityFbxExporterBinding_VoidIntPtr : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTR__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr F5A81944913D1A65)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTR_INVOKE_OFFSET))(this, F5A81944913D1A65);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTR_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTR_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
