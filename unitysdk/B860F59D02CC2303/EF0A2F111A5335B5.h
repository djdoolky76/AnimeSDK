#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class EditorGuid;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class A6C8DFCEAF1850E8;

#define B860F59D02CC2303_EF0A2F111A5335B5_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xAE4DD30)
#define B860F59D02CC2303_EF0A2F111A5335B5_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xAE4DD20)
#define B860F59D02CC2303_EF0A2F111A5335B5_INVOKE_OFFSET UNITYSDK_OFFSET(0xAE4DDC0)
#define B860F59D02CC2303_EF0A2F111A5335B5__CTOR_OFFSET UNITYSDK_OFFSET(0xAE4DD60)

namespace B860F59D02CC2303
{
	inline static constexpr unsigned int EF0A2F111A5335B5_TypeDefinitionIndex = 5446;

	class EF0A2F111A5335B5 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + B860F59D02CC2303_EF0A2F111A5335B5__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::EditorGuid*>*>* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::EditorGuid*>*>*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + B860F59D02CC2303_EF0A2F111A5335B5_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + B860F59D02CC2303_EF0A2F111A5335B5_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::EditorGuid*>*>* Invoke()
		{
			return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::EditorGuid*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B860F59D02CC2303_EF0A2F111A5335B5_INVOKE_OFFSET))(this);
		}
	};
}
