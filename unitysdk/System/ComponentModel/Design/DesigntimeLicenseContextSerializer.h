#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::ComponentModel::Design { class RuntimeLicenseContext; }
namespace System::IO { class Stream; }

#define SYSTEM_COMPONENTMODEL_DESIGN_DESIGNTIMELICENSECONTEXTSERIALIZER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1460FAB0)

namespace System::ComponentModel::Design
{
	inline static constexpr unsigned int DesigntimeLicenseContextSerializer_TypeDefinitionIndex = 49600;

	class DesigntimeLicenseContextSerializer : public ::System::Object
	{
	public:
		static ::System::Void Deserialize(::System::IO::Stream* F16C4ECA8B1113D9, ::System::String* ACF813145A128684, ::System::ComponentModel::Design::RuntimeLicenseContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::System::IO::Stream*, ::System::String*, ::System::ComponentModel::Design::RuntimeLicenseContext*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGN_DESIGNTIMELICENSECONTEXTSERIALIZER_DESERIALIZE_OFFSET))(F16C4ECA8B1113D9, ACF813145A128684, EFF8DE3240CAF48C);
		}
	};
}
