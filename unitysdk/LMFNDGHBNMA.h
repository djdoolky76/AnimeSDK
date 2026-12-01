#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LMFNDGHBNMA_BMJJCDFFAFP_OFFSET UNITYSDK_OFFSET(0x183DB9C0)
#define LMFNDGHBNMA_GIJJHIJFMMF_OFFSET UNITYSDK_OFFSET(0x183DB9D0)
#define LMFNDGHBNMA_LCOPKEKHAKD_OFFSET UNITYSDK_OFFSET(0x183DB9E0)
#define LMFNDGHBNMA__CTOR_OFFSET UNITYSDK_OFFSET(0x183DB9B0)

inline static constexpr unsigned int LMFNDGHBNMA_TypeDefinitionIndex = 79566;

class LMFNDGHBNMA : public ::System::Object
{
public:
	::System::String* _FBBJBHEGDFL_k__BackingField; // 0x10
	::System::Boolean HBIMIKHGOFG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFNDGHBNMA__CTOR_OFFSET))(this);
	}

	::System::Void BMJJCDFFAFP(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LMFNDGHBNMA_BMJJCDFFAFP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* GIJJHIJFMMF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFNDGHBNMA_GIJJHIJFMMF_OFFSET))(this);
	}

	::System::Void LCOPKEKHAKD(::System::String* GOFMHBMIAJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LMFNDGHBNMA_LCOPKEKHAKD_OFFSET))(this, GOFMHBMIAJO);
	}
};
