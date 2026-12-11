#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BETTER_STREAMINGASSETS_PATHUTIL_ISVALIDCHARACTER_OFFSET UNITYSDK_OFFSET(0xD7D3640)
#define BETTER_STREAMINGASSETS_PATHUTIL_NORMALIZERELATIVEPATH_OFFSET UNITYSDK_OFFSET(0xD7D3690)

namespace Better::StreamingAssets
{
	inline static constexpr unsigned int PathUtil_TypeDefinitionIndex = 61730;

	class PathUtil : public ::System::Object
	{
	public:
		static ::System::Boolean IsValidCharacter(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + BETTER_STREAMINGASSETS_PATHUTIL_ISVALIDCHARACTER_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::String* NormalizeRelativePath(::System::String* ECFA6C74713CB7AD, ::System::Boolean EF11114EE567FB70)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + BETTER_STREAMINGASSETS_PATHUTIL_NORMALIZERELATIVEPATH_OFFSET))(ECFA6C74713CB7AD, EF11114EE567FB70);
		}
	};
}
