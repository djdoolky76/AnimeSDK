#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
namespace System { class String; }

#define GJGCMEAJFHK_FLCHHHCDDAC_OFFSET UNITYSDK_OFFSET(0x13CAA2B0)
#define GJGCMEAJFHK__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAA2A0)

inline static constexpr unsigned int GJGCMEAJFHK_TypeDefinitionIndex = 80569;

class GJGCMEAJFHK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJGCMEAJFHK__CTOR_OFFSET))(this);
	}

	static ::System::String* FLCHHHCDDAC(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::String*(*)(::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + GJGCMEAJFHK_FLCHHHCDDAC_OFFSET))(FPDFGFEMICH);
	}
};
