#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRDOUBLEARRAYINT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56E1B0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRDOUBLEARRAYINT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56E240)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRDOUBLEARRAYINT_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56E190)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRDOUBLEARRAYINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA56E120)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_IntPtrIntPtrDoubleArrayInt_TypeDefinitionIndex = 25313;

	class UnityFbxExporterBinding_IntPtrIntPtrDoubleArrayInt : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRDOUBLEARRAYINT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::System::IntPtr F5A81944913D1A65, ::Il2CppArray<::System::Double>* FB604118208BF797, ::System::Int32 EC4B10177A612A06)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IntPtr, ::Il2CppArray<::System::Double>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRDOUBLEARRAYINT_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::Il2CppArray<::System::Double>* FB604118208BF797, ::System::Int32 EC4B10177A612A06, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::Il2CppArray<::System::Double>*, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRDOUBLEARRAYINT_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::IntPtr EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTRDOUBLEARRAYINT_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
