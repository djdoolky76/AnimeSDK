#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;

#define FGJGEKGKDOA_AKGKJCNGIPC_OFFSET UNITYSDK_OFFSET(0x184DBEB0)
#define FGJGEKGKDOA_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x184DBDF0)
#define FGJGEKGKDOA_KDOFFGCPKFP_OFFSET UNITYSDK_OFFSET(0x184DBE70)
#define FGJGEKGKDOA_LMGMILGKIDH_OFFSET UNITYSDK_OFFSET(0x184DBE30)
#define FGJGEKGKDOA_NMOFDLIBEPC_OFFSET UNITYSDK_OFFSET(0x184DBF00)
#define FGJGEKGKDOA__CTOR_OFFSET UNITYSDK_OFFSET(0x184DBEF0)

inline static constexpr unsigned int FGJGEKGKDOA_TypeDefinitionIndex = 72641;

class FGJGEKGKDOA : public ::System::Object
{
public:
	::EHKAKHCIPKA* BFEOHPBECEH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJGEKGKDOA__CTOR_OFFSET))(this);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJGEKGKDOA_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void LMGMILGKIDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJGEKGKDOA_LMGMILGKIDH_OFFSET))(this);
	}

	::System::Void KDOFFGCPKFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJGEKGKDOA_KDOFFGCPKFP_OFFSET))(this);
	}

	::System::Void AKGKJCNGIPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJGEKGKDOA_AKGKJCNGIPC_OFFSET))(this);
	}

	::System::Void NMOFDLIBEPC(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + FGJGEKGKDOA_NMOFDLIBEPC_OFFSET))(this, BFEOHPBECEH);
	}
};
