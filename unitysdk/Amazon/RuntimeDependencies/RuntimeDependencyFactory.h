#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Amazon::RuntimeDependencies { class CreateInstanceContext; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AMAZON_RUNTIMEDEPENDENCIES_RUNTIMEDEPENDENCYFACTORY_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD5DECA0)
#define AMAZON_RUNTIMEDEPENDENCIES_RUNTIMEDEPENDENCYFACTORY_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD5DEC80)
#define AMAZON_RUNTIMEDEPENDENCIES_RUNTIMEDEPENDENCYFACTORY_INVOKE_OFFSET UNITYSDK_OFFSET(0xD5DEC90)
#define AMAZON_RUNTIMEDEPENDENCIES_RUNTIMEDEPENDENCYFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0xD5DECC0)

namespace Amazon::RuntimeDependencies
{
	inline static constexpr unsigned int RuntimeDependencyFactory_TypeDefinitionIndex = 41230;

	class RuntimeDependencyFactory : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_RUNTIMEDEPENDENCYFACTORY__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Object* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_RUNTIMEDEPENDENCYFACTORY_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Object* Invoke(::Amazon::RuntimeDependencies::CreateInstanceContext* EFF8DE3240CAF48C)
		{
			return ((::System::Object*(*)(::PVOID, ::Amazon::RuntimeDependencies::CreateInstanceContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_RUNTIMEDEPENDENCYFACTORY_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::IAsyncResult* BeginInvoke(::Amazon::RuntimeDependencies::CreateInstanceContext* EFF8DE3240CAF48C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Amazon::RuntimeDependencies::CreateInstanceContext*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIMEDEPENDENCIES_RUNTIMEDEPENDENCYFACTORY_BEGININVOKE_OFFSET))(this, EFF8DE3240CAF48C, B3D271288425E9AB, A3EF192D4A4811CA);
		}
	};
}
