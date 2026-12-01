#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHFJBIHLFKG.h"

#define BBHIHPKLLPB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15B29340)
#define BBHIHPKLLPB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15B293E0)
#define BBHIHPKLLPB__CTOR_OFFSET UNITYSDK_OFFSET(0x15B293D0)

inline static constexpr unsigned int BBHIHPKLLPB_TypeDefinitionIndex = 87304;

class BBHIHPKLLPB : public ::HHFJBIHLFKG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBHIHPKLLPB__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBHIHPKLLPB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBHIHPKLLPB_KNGGFBIANFE_OFFSET))(this);
	}
};
