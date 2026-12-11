#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MarshalByRefObject.h"

namespace System::Runtime::Remoting::Activation { class IActivator; }
namespace System::Runtime::Remoting::Activation { class IConstructionCallMessage; }
namespace System::Runtime::Remoting::Activation { class IConstructionReturnMessage; }

#define SYSTEM_RUNTIME_REMOTING_ACTIVATION_REMOTEACTIVATOR_ACTIVATE_OFFSET UNITYSDK_OFFSET(0x143B73C0)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATION_REMOTEACTIVATOR_GET_NEXTACTIVATOR_OFFSET UNITYSDK_OFFSET(0x143B7790)

namespace System::Runtime::Remoting::Activation
{
	inline static constexpr unsigned int RemoteActivator_TypeDefinitionIndex = 43363;

	class RemoteActivator : public ::System::MarshalByRefObject
	{
	public:
		::System::Runtime::Remoting::Activation::IConstructionReturnMessage* Activate(::System::Runtime::Remoting::Activation::IConstructionCallMessage* F07B6055D5A1CF3E)
		{
			return ((::System::Runtime::Remoting::Activation::IConstructionReturnMessage*(*)(::PVOID, ::System::Runtime::Remoting::Activation::IConstructionCallMessage*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_ACTIVATION_REMOTEACTIVATOR_ACTIVATE_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::Runtime::Remoting::Activation::IActivator* get_NextActivator()
		{
			return ((::System::Runtime::Remoting::Activation::IActivator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_ACTIVATION_REMOTEACTIVATOR_GET_NEXTACTIVATOR_OFFSET))(this);
		}
	};
}
