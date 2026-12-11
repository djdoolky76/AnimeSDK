#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_GUIDUTILS_TRYPARSEGUID_OFFSET UNITYSDK_OFFSET(0xD660370)
#define AMAZON_RUNTIME_INTERNAL_UTIL_GUIDUTILS_TRYPARSENULLABLEGUID_OFFSET UNITYSDK_OFFSET(0xD660440)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int GuidUtils_TypeDefinitionIndex = 41607;

	class GuidUtils : public ::System::Object
	{
	public:
		static ::System::Boolean TryParseGuid(::System::String* E195662459BB85EA, ::System::Guid& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Guid&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_GUIDUTILS_TRYPARSEGUID_OFFSET))(E195662459BB85EA, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryParseNullableGuid(::System::String* E195662459BB85EA, ::System::Nullable_1<::System::Guid>& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Nullable_1<::System::Guid>&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_GUIDUTILS_TRYPARSENULLABLEGUID_OFFSET))(E195662459BB85EA, EA4F97DD668BF1E6);
		}
	};
}
