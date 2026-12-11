#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AEBFEFD84EED33E1_E2A0B9076C3AE6CA_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB2EDAE0)
#define AEBFEFD84EED33E1_E2A0B9076C3AE6CA_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB2EDB80)
#define AEBFEFD84EED33E1_E2A0B9076C3AE6CA_INVOKE_OFFSET UNITYSDK_OFFSET(0xB2EDAC0)
#define AEBFEFD84EED33E1_E2A0B9076C3AE6CA__CTOR_OFFSET UNITYSDK_OFFSET(0xB2EDA50)

inline static constexpr unsigned int AEBFEFD84EED33E1_E2A0B9076C3AE6CA_TypeDefinitionIndex = 7060;

class AEBFEFD84EED33E1_E2A0B9076C3AE6CA : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_E2A0B9076C3AE6CA__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Int32 Invoke(::System::UInt32 A6F854EE36F5DACE, ::System::IntPtr AB86B43DFE29D347, ::System::UInt32 E79DE4D13BA0C0E0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::IntPtr, ::System::UInt32))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_E2A0B9076C3AE6CA_INVOKE_OFFSET))(this, A6F854EE36F5DACE, AB86B43DFE29D347, E79DE4D13BA0C0E0);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 A6F854EE36F5DACE, ::System::IntPtr AB86B43DFE29D347, ::System::UInt32 E79DE4D13BA0C0E0, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::IntPtr, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_E2A0B9076C3AE6CA_BEGININVOKE_OFFSET))(this, A6F854EE36F5DACE, AB86B43DFE29D347, E79DE4D13BA0C0E0, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Int32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_E2A0B9076C3AE6CA_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
