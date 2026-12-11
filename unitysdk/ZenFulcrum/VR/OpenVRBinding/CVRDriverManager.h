#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ZenFulcrum/VR/OpenVRBinding/IVRDriverManager.h"

namespace System::Text { class StringBuilder; }

#define ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER_GETDRIVERCOUNT_OFFSET UNITYSDK_OFFSET(0x15376C10)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER_GETDRIVERNAME_OFFSET UNITYSDK_OFFSET(0x15376C40)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x15376C70)

namespace ZenFulcrum::VR::OpenVRBinding
{
	inline static constexpr unsigned int CVRDriverManager_TypeDefinitionIndex = 56280;

	class CVRDriverManager : public ::System::Object
	{
	public:
		::ZenFulcrum::VR::OpenVRBinding::IVRDriverManager FnTable; // 0x10

		::System::Void _ctor(::System::IntPtr B41A70521D5CDEBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER__CTOR_OFFSET))(this, B41A70521D5CDEBA);
		}

		::System::UInt32 GetDriverCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER_GETDRIVERCOUNT_OFFSET))(this);
		}

		::System::UInt32 GetDriverName(::System::UInt32 EB8ADE262B1C8DC0, ::System::Text::StringBuilder* E01DD270624963A1, ::System::UInt32 E0E5547741CF9519)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::System::Text::StringBuilder*, ::System::UInt32))((::PBYTE)hIl2Cpp + ZENFULCRUM_VR_OPENVRBINDING_CVRDRIVERMANAGER_GETDRIVERNAME_OFFSET))(this, EB8ADE262B1C8DC0, E01DD270624963A1, E0E5547741CF9519);
		}
	};
}
