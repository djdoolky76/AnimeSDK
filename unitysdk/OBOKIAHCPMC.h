#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFIKNGFFHBL;

#define OBOKIAHCPMC__CTOR_OFFSET UNITYSDK_OFFSET(0x19565920)

inline static constexpr unsigned int OBOKIAHCPMC_TypeDefinitionIndex = 87027;

class OBOKIAHCPMC : public ::System::Object
{
public:
	::OFIKNGFFHBL* AGFOIPONPCM; // 0x10
	::OFIKNGFFHBL* EGFCOHNOFNP; // 0x18
	::System::Boolean CFBMIBAPGPF; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 ONMFNOKEPCO; // 0x24
	::System::Int32 GBDDJNDMJDG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOKIAHCPMC__CTOR_OFFSET))(this);
	}
};
