#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHFBPBIODBF;
namespace System { class String; }

#define DFEJJNNLPGN_DNCGIKKNBLF_OFFSET UNITYSDK_OFFSET(0x20CB1CC0)
#define DFEJJNNLPGN_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x20CB1CB0)
#define DFEJJNNLPGN_MDDKJCOFCOL_OFFSET UNITYSDK_OFFSET(0x20CB1CD0)
#define DFEJJNNLPGN__CTOR_OFFSET UNITYSDK_OFFSET(0x20CB1CA0)

inline static constexpr unsigned int DFEJJNNLPGN_TypeDefinitionIndex = 18814;

class DFEJJNNLPGN : public ::System::Object
{
public:
	::EHFBPBIODBF* PJGAOPJPCMA; // 0x10
	::System::String* NEMKIJAJPDC; // 0x18
	::System::String* HMDKIPAAKMB; // 0x20

	::System::Void _ctor(::System::String* NEMKIJAJPDC, ::System::String* HMDKIPAAKMB, ::EHFBPBIODBF* PJGAOPJPCMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::EHFBPBIODBF*))((::PBYTE)hIl2Cpp + DFEJJNNLPGN__CTOR_OFFSET))(this, NEMKIJAJPDC, HMDKIPAAKMB, PJGAOPJPCMA);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEJJNNLPGN_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* DNCGIKKNBLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEJJNNLPGN_DNCGIKKNBLF_OFFSET))(this);
	}

	::EHFBPBIODBF* MDDKJCOFCOL()
	{
		return ((::EHFBPBIODBF*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEJJNNLPGN_MDDKJCOFCOL_OFFSET))(this);
	}
};
