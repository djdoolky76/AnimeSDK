#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/ConfigRichtapResource_RichTapResourceType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_CONFIGRICHTAPRESOURCE_RESOURCE_GETAMPLITUDE_OFFSET UNITYSDK_OFFSET(0x1BEB0960)
#define MOLEMOLE_CONFIGRICHTAPRESOURCE_RESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEB0A20)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigRichtapResource_Resource_TypeDefinitionIndex = 66568;

	class ConfigRichtapResource_Resource : public ::System::Object
	{
	public:
		::Foundation::AssetPath assetPath; // 0x10
		::System::String* relativePath; // 0x20
		::MoleMole::ConfigRichtapResource_RichTapResourceType resourceType; // 0x28
		::System::Boolean autoStop; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Single amplitude; // 0x30
		::System::Int32 durationMs; // 0x34
		::System::Int32 priority; // 0x38
		::System::UInt32 hashId; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGRICHTAPRESOURCE_RESOURCE__CTOR_OFFSET))(this);
		}

		::System::Single GetAmplitude()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGRICHTAPRESOURCE_RESOURCE_GETAMPLITUDE_OFFSET))(this);
		}
	};
}
