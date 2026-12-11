#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define VLB_VERSION_GETVERSIONASSTRING_OFFSET UNITYSDK_OFFSET(0x15348AA0)
#define VLB_VERSION_GET_CURRENTASSTRING_OFFSET UNITYSDK_OFFSET(0x153489F0)

namespace VLB
{
	inline static constexpr unsigned int Version_TypeDefinitionIndex = 58999;

	class Version : public ::System::Object
	{
	public:
		// static const ::System::Int32 Current = 0x4E87; // 0x0

		static ::System::String* get_CurrentAsString()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + VLB_VERSION_GET_CURRENTASSTRING_OFFSET))();
		}

		static ::System::String* GetVersionAsString(::System::Int32 BA5D5CDA73A672EC)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + VLB_VERSION_GETVERSIONASSTRING_OFFSET))(BA5D5CDA73A672EC);
		}
	};
}
