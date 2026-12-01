#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LHKNOKJPBDF_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x135F0290)
#define LHKNOKJPBDF_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x135F0780)
#define LHKNOKJPBDF__CTOR_OFFSET UNITYSDK_OFFSET(0x135F0270)

inline static constexpr unsigned int LHKNOKJPBDF_TypeDefinitionIndex = 76254;

class LHKNOKJPBDF : public ::FGJGEKGKDOA
{
public:
	::EHKAKHCIPKA* BFEOHPBECEH; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* KJCLNHLACLG; // 0x20

	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + LHKNOKJPBDF__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKNOKJPBDF_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHKNOKJPBDF_JLDOLMOIKGK_OFFSET))(this);
	}
};
