#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AEBFEFD84EED33E1_FB36F0721544F3FE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB2EDC50)
#define AEBFEFD84EED33E1_FB36F0721544F3FE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB2EDD10)
#define AEBFEFD84EED33E1_FB36F0721544F3FE_INVOKE_OFFSET UNITYSDK_OFFSET(0xB2EDC20)
#define AEBFEFD84EED33E1_FB36F0721544F3FE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2EDBB0)

inline static constexpr unsigned int AEBFEFD84EED33E1_FB36F0721544F3FE_TypeDefinitionIndex = 7061;

class AEBFEFD84EED33E1_FB36F0721544F3FE : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_FB36F0721544F3FE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Int32 Invoke(::System::IntPtr AB86B43DFE29D347, ::System::UInt32 E79DE4D13BA0C0E0, ::System::UInt32 A0F93B2EE0640B04, ::System::IntPtr B3D271288425E9AB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_FB36F0721544F3FE_INVOKE_OFFSET))(this, AB86B43DFE29D347, E79DE4D13BA0C0E0, A0F93B2EE0640B04, B3D271288425E9AB);
	}

	::System::IAsyncResult* BeginInvoke(::System::IntPtr AB86B43DFE29D347, ::System::UInt32 E79DE4D13BA0C0E0, ::System::UInt32 A0F93B2EE0640B04, ::System::IntPtr B3D271288425E9AB, ::System::AsyncCallback* B54F60E2BDCEBB7C, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_FB36F0721544F3FE_BEGININVOKE_OFFSET))(this, AB86B43DFE29D347, E79DE4D13BA0C0E0, A0F93B2EE0640B04, B3D271288425E9AB, B54F60E2BDCEBB7C, A3EF192D4A4811CA);
	}

	::System::Int32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AEBFEFD84EED33E1_FB36F0721544F3FE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
