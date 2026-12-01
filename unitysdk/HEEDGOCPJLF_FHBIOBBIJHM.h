#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HEEDGOCPJLF_AIHLACLIPKF;

#define HEEDGOCPJLF_FHBIOBBIJHM_HJPPGBIHIAE_OFFSET UNITYSDK_OFFSET(0x13030BC0)
#define HEEDGOCPJLF_FHBIOBBIJHM__CTOR_OFFSET UNITYSDK_OFFSET(0x13030BB0)

inline static constexpr unsigned int HEEDGOCPJLF_FHBIOBBIJHM_TypeDefinitionIndex = 82108;

class HEEDGOCPJLF_FHBIOBBIJHM : public ::System::Object
{
public:
	::HEEDGOCPJLF_AIHLACLIPKF* JOKIHLJDNPP; // 0x10
	::System::Int32 LKPLLCPOEFH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEDGOCPJLF_FHBIOBBIJHM__CTOR_OFFSET))(this);
	}

	::System::Void HJPPGBIHIAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEDGOCPJLF_FHBIOBBIJHM_HJPPGBIHIAE_OFFSET))(this);
	}
};
