#pragma once
#include "unitysdk/unitysdk.h"

namespace Internal::Cryptography::Pal
{
	inline static constexpr unsigned int GeneralNameType_TypeDefinitionIndex = 50372;

	enum class GeneralNameType : ::System::Int32
	{
		OtherName = 0,
		Rfc822Name = 1,
		Email = 1,
		DnsName = 2,
		X400Address = 3,
		DirectoryName = 4,
		EdiPartyName = 5,
		UniformResourceIdentifier = 6,
		IPAddress = 7,
		RegisteredId = 8,
	};
}
