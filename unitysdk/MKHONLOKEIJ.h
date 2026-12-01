#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GINGHOBMGNK.h"
#include "unitysdk/JLGAEBKBPEC.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MKHONLOKEIJ_CACLCDECLBA_OFFSET UNITYSDK_OFFSET(0x1E778010)
#define MKHONLOKEIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E778020)

inline static constexpr unsigned int MKHONLOKEIJ_TypeDefinitionIndex = 11899;

class MKHONLOKEIJ : public ::GINGHOBMGNK
{
public:
	::System::Void _ctor(::JLGAEBKBPEC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JLGAEBKBPEC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MKHONLOKEIJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CACLCDECLBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHONLOKEIJ_CACLCDECLBA_OFFSET))(this);
	}
};
