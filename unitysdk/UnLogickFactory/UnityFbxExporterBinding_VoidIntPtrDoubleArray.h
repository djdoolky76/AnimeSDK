#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAY_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA56F570)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAY_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA56F5E0)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAY_INVOKE_OFFSET UNITYSDK_OFFSET(0xA56F560)
#define UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA56F4F0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int UnityFbxExporterBinding_VoidIntPtrDoubleArray_TypeDefinitionIndex = 25327;

	class UnityFbxExporterBinding_VoidIntPtrDoubleArray : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAY__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr EF3BE4DF57E62F19, ::Il2CppArray<::System::Double>* EF4AF53544376F82)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::Il2CppArray<::System::Double>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAY_INVOKE_OFFSET))(this, EF3BE4DF57E62F19, EF4AF53544376F82);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr EF3BE4DF57E62F19, ::Il2CppArray<::System::Double>* EF4AF53544376F82, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::Il2CppArray<::System::Double>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAY_BEGININVOKE_OFFSET))(this, EF3BE4DF57E62F19, EF4AF53544376F82, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_UNITYFBXEXPORTERBINDING_VOIDINTPTRDOUBLEARRAY_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
