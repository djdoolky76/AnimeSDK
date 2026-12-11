#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriWarePS4_AudioPortAttribute.h"
#include "unitysdk/CriWare/CriWarePS4_AudioPortType.h"
#include "unitysdk/System/ValueType.h"

#define CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGPS4_DEFAULT_OFFSET UNITYSDK_OFFSET(0xD918D90)
#define CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGPS4_ISSUPPORTEDPLATFORM_OFFSET UNITYSDK_OFFSET(0xD918D80)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExAsrRack_PlatformConfigPS4_TypeDefinitionIndex = 57359;

	struct alignas(4) CriAtomExAsrRack_PlatformConfigPS4
	{
		::System::Int32 userId; // 0x10
		::CriWare::CriWarePS4_AudioPortType portType; // 0x14
		::CriWare::CriWarePS4_AudioPortAttribute portAttr; // 0x18

		::System::Boolean IsSupportedPlatform()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGPS4_ISSUPPORTEDPLATFORM_OFFSET))(this);
		}

		/*
		static ::CriWare::CriAtomExAsrRack_PlatformConfigPS4 Default()
		{
			return ((::CriWare::CriAtomExAsrRack_PlatformConfigPS4(*)())((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGPS4_DEFAULT_OFFSET))();
		}
		*/
	};
}
