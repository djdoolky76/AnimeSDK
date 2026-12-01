#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFJCCMILGPO;
class EHKAKHCIPKA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DEFJILDAHOB_IEKGDFKGGHB_OFFSET UNITYSDK_OFFSET(0x15BA35C0)
#define DEFJILDAHOB_PGJDFPEAEHK_OFFSET UNITYSDK_OFFSET(0x15BA3650)
#define DEFJILDAHOB__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA3500)

inline static constexpr unsigned int DEFJILDAHOB_TypeDefinitionIndex = 76537;

class DEFJILDAHOB : public ::System::Object
{
public:
	::EHKAKHCIPKA* JHDKDMHNLLO; // 0x10
	::System::Collections::Generic::List_1<::EHKAKHCIPKA*>* OJBAMGMOEBP; // 0x18
	::DFJCCMILGPO* OHDIKOGDIDM; // 0x20
	::System::Collections::Generic::List_1<::EHKAKHCIPKA*>* GJBKOBPJJPJ; // 0x28

	::System::Void _ctor(::DFJCCMILGPO* OHDIKOGDIDM)
	{
		return ((::System::Void(*)(::PVOID, ::DFJCCMILGPO*))((::PBYTE)hIl2Cpp + DEFJILDAHOB__CTOR_OFFSET))(this, OHDIKOGDIDM);
	}

	::System::Void IEKGDFKGGHB(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + DEFJILDAHOB_IEKGDFKGGHB_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void PGJDFPEAEHK(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + DEFJILDAHOB_PGJDFPEAEHK_OFFSET))(this, FPDFGFEMICH);
	}
};
