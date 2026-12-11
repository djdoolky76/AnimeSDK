#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTDOUBLE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56F210)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTDOUBLE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56F2C0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTDOUBLE_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56F1F0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA56F180)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_VoidIntPtrIntDouble_TypeDefinitionIndex = 25324;

	class UnityFbxExporterBinding_VoidIntPtrIntDouble : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTDOUBLE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr F5A81944913D1A65, ::System::Int32 FB604118208BF797, ::System::Double EC4B10177A612A06)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Double))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTDOUBLE_INVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr F5A81944913D1A65, ::System::Int32 FB604118208BF797, ::System::Double EC4B10177A612A06, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::Int32, ::System::Double, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTDOUBLE_BEGININVOKE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRINTDOUBLE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
