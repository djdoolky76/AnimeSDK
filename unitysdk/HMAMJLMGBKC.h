#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CMAILMGIIOM;

#define HMAMJLMGBKC__CTOR_OFFSET UNITYSDK_OFFSET(0x18C252A0)

inline static constexpr unsigned int HMAMJLMGBKC_TypeDefinitionIndex = 49671;

class HMAMJLMGBKC : public ::System::Object
{
public:
	::System::Int32 OKDEOMJJPMG; // 0x10
	::System::Int32 FHJFIHJBCGK; // 0x14
	::System::Int32 NAOOJMBJMCH; // 0x18
	::System::Int32 CKCNJFNLIJB; // 0x1C
	::System::UInt64 NJPLEHPCIOK; // 0x20

	::System::Void _ctor(::CMAILMGIIOM* JEPEBOANLLG)
	{
		return ((::System::Void(*)(::PVOID, ::CMAILMGIIOM*))((::PBYTE)hIl2Cpp + HMAMJLMGBKC__CTOR_OFFSET))(this, JEPEBOANLLG);
	}
};
