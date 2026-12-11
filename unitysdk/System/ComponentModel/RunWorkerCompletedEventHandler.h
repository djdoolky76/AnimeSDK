#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::ComponentModel { class RunWorkerCompletedEventArgs; }

#define SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTHANDLER_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14A1EFF0)
#define SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTHANDLER_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14A1EFE0)
#define SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A1EFD0)
#define SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A1F030)

namespace System::ComponentModel
{
	inline static constexpr unsigned int RunWorkerCompletedEventHandler_TypeDefinitionIndex = 49964;

	class RunWorkerCompletedEventHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Object* E2BC5F5CB3DD818F, ::System::ComponentModel::RunWorkerCompletedEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::ComponentModel::RunWorkerCompletedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTHANDLER_INVOKE_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTHANDLER_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::System::Object* E2BC5F5CB3DD818F, ::System::ComponentModel::RunWorkerCompletedEventArgs* E0AE31CDB5AC59D6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Object*, ::System::ComponentModel::RunWorkerCompletedEventArgs*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RUNWORKERCOMPLETEDEVENTHANDLER_BEGININVOKE_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6, B3D271288425E9AB, A3EF192D4A4811CA);
		}
	};
}
