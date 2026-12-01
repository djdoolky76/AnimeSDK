#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MFIDDLNDCMG;
class PCACDBPHGPJ;

#define MFIDDLNDCMG_PGILLEOCMEC_DDKBNPLEINB_OFFSET UNITYSDK_OFFSET(0x11D81BF0)
#define MFIDDLNDCMG_PGILLEOCMEC_GJGNHJEANHI_OFFSET UNITYSDK_OFFSET(0x11D819F0)
#define MFIDDLNDCMG_PGILLEOCMEC__CTOR_OFFSET UNITYSDK_OFFSET(0x11D819E0)

inline static constexpr unsigned int MFIDDLNDCMG_PGILLEOCMEC_TypeDefinitionIndex = 79777;

class MFIDDLNDCMG_PGILLEOCMEC : public ::System::Object
{
public:
	::MFIDDLNDCMG* FNBOEMNMCMG; // 0x10
	::PCACDBPHGPJ* HBJOMBHDEDL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIDDLNDCMG_PGILLEOCMEC__CTOR_OFFSET))(this);
	}

	::System::Void GJGNHJEANHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIDDLNDCMG_PGILLEOCMEC_GJGNHJEANHI_OFFSET))(this);
	}

	::System::Void DDKBNPLEINB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIDDLNDCMG_PGILLEOCMEC_DDKBNPLEINB_OFFSET))(this);
	}
};
