#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56EE20)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56EED0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56EE00)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3__CTOR_OFFSET UNITYSDK_OFFSET(0xA56ED90)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_IntPtrIntPtr3_TypeDefinitionIndex = 25322;

	class UnityFbxExporterBinding_IntPtrIntPtr3 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IntPtr Invoke(::System::IntPtr F5A81944913D1A65, ::System::IntPtr FB604118208BF797, ::System::IntPtr EC4B10177A612A06)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::System::IntPtr FB604118208BF797, ::System::IntPtr EC4B10177A612A06, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::IntPtr EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_INTPTRINTPTR3_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
