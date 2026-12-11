#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/E5A3770465A4483B.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F314B594F3DFD41B_A40F8426332EDEC2_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8856390)
#define F314B594F3DFD41B_A40F8426332EDEC2_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8856400)
#define F314B594F3DFD41B_A40F8426332EDEC2_INVOKE_OFFSET UNITYSDK_OFFSET(0x8856380)
#define F314B594F3DFD41B_A40F8426332EDEC2__CTOR_OFFSET UNITYSDK_OFFSET(0x8856310)

inline static constexpr unsigned int F314B594F3DFD41B_A40F8426332EDEC2_TypeDefinitionIndex = 19402;

class F314B594F3DFD41B_A40F8426332EDEC2 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + F314B594F3DFD41B_A40F8426332EDEC2__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Int32 Invoke(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::List_1<::E5A3770465A4483B>* BB05D173188559F3)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::E5A3770465A4483B>*))((::PBYTE)hIl2Cpp + F314B594F3DFD41B_A40F8426332EDEC2_INVOKE_OFFSET))(this, A798D77589A1327C, BB05D173188559F3);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::List_1<::E5A3770465A4483B>* BB05D173188559F3, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::E5A3770465A4483B>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + F314B594F3DFD41B_A40F8426332EDEC2_BEGININVOKE_OFFSET))(this, A798D77589A1327C, BB05D173188559F3, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Int32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + F314B594F3DFD41B_A40F8426332EDEC2_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
