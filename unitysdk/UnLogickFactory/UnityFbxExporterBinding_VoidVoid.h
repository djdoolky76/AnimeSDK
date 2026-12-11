#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDVOID_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56D440)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDVOID_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56D470)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDVOID_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56D430)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDVOID__CTOR_OFFSET UNITYSDK_OFFSET(0xA56D3D0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_VoidVoid_TypeDefinitionIndex = 25302;

	class UnityFbxExporterBinding_VoidVoid : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDVOID__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDVOID_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDVOID_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDVOID_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
