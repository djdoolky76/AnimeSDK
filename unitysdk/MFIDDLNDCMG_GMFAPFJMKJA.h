#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PCACDBPHGPJ;

#define MFIDDLNDCMG_GMFAPFJMKJA_IHNDKLODBCP_OFFSET UNITYSDK_OFFSET(0x163091B0)
#define MFIDDLNDCMG_GMFAPFJMKJA__CTOR_OFFSET UNITYSDK_OFFSET(0x163091A0)

inline static constexpr unsigned int MFIDDLNDCMG_GMFAPFJMKJA_TypeDefinitionIndex = 79775;

class MFIDDLNDCMG_GMFAPFJMKJA : public ::System::Object
{
public:
	::PCACDBPHGPJ* HBJOMBHDEDL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIDDLNDCMG_GMFAPFJMKJA__CTOR_OFFSET))(this);
	}

	::System::Void IHNDKLODBCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIDDLNDCMG_GMFAPFJMKJA_IHNDKLODBCP_OFFSET))(this);
	}
};
