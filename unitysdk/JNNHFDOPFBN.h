#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ECCALFACNPO.h"

class EHKAKHCIPKA;

#define JNNHFDOPFBN_CEEIGAEALOA_OFFSET UNITYSDK_OFFSET(0x1A0B8430)
#define JNNHFDOPFBN_GKGGPHOJMPM_OFFSET UNITYSDK_OFFSET(0x1A0B7E60)

inline static constexpr unsigned int JNNHFDOPFBN_TypeDefinitionIndex = 64694;

class JNNHFDOPFBN : public ::System::Object
{
public:
	static ::ECCALFACNPO GKGGPHOJMPM(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::ECCALFACNPO(*)(::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + JNNHFDOPFBN_GKGGPHOJMPM_OFFSET))(FPDFGFEMICH);
	}

	static ::System::Int32 CEEIGAEALOA(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + JNNHFDOPFBN_CEEIGAEALOA_OFFSET))(KIIBMJHNODP);
	}
};
