#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNPFKLJCGLK;
class EHKAKHCIPKA;
class OKDKNEJEKLP;

#define FBHEOCGJGMC_OEFMMHEGOOA_PFFLDAPEEFD_OFFSET UNITYSDK_OFFSET(0x156FBD60)
#define FBHEOCGJGMC_OEFMMHEGOOA__CTOR_OFFSET UNITYSDK_OFFSET(0x156FBD50)

inline static constexpr unsigned int FBHEOCGJGMC_OEFMMHEGOOA_TypeDefinitionIndex = 52572;

class FBHEOCGJGMC_OEFMMHEGOOA : public ::System::Object
{
public:
	::EHKAKHCIPKA* FPDFGFEMICH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHEOCGJGMC_OEFMMHEGOOA__CTOR_OFFSET))(this);
	}

	::BNPFKLJCGLK* PFFLDAPEEFD(::OKDKNEJEKLP* CLNKAKKJGIA)
	{
		return ((::BNPFKLJCGLK*(*)(::PVOID, ::OKDKNEJEKLP*))((::PBYTE)hIl2Cpp + FBHEOCGJGMC_OEFMMHEGOOA_PFFLDAPEEFD_OFFSET))(this, CLNKAKKJGIA);
	}
};
