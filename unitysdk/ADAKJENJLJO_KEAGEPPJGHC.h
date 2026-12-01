#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADAKJENJLJO_ONAJBPBLILM;
class PBLJOHHCJGA;

#define ADAKJENJLJO_KEAGEPPJGHC_FAFCHFKNPLN_OFFSET UNITYSDK_OFFSET(0x15165D40)
#define ADAKJENJLJO_KEAGEPPJGHC__CTOR_OFFSET UNITYSDK_OFFSET(0x15165D30)

inline static constexpr unsigned int ADAKJENJLJO_KEAGEPPJGHC_TypeDefinitionIndex = 64596;

class ADAKJENJLJO_KEAGEPPJGHC : public ::System::Object
{
public:
	::ADAKJENJLJO_ONAJBPBLILM* JOKIHLJDNPP; // 0x10
	::PBLJOHHCJGA* FAKOBNJCFFK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAKJENJLJO_KEAGEPPJGHC__CTOR_OFFSET))(this);
	}

	::System::Void FAFCHFKNPLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAKJENJLJO_KEAGEPPJGHC_FAFCHFKNPLN_OFFSET))(this);
	}
};
