#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MKLGFOMNPAO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x149139C0)
#define MKLGFOMNPAO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14913ED0)
#define MKLGFOMNPAO_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14913B10)
#define MKLGFOMNPAO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14913AA0)
#define MKLGFOMNPAO__CTOR_OFFSET UNITYSDK_OFFSET(0x14913DE0)

inline static constexpr unsigned int MKLGFOMNPAO_TypeDefinitionIndex = 62584;

class MKLGFOMNPAO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* EHLICNHMLDG; // 0x28
	::PALBHFKANAL_1<::System::String*>* LEACLJBEHLM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKLGFOMNPAO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKLGFOMNPAO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MKLGFOMNPAO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MKLGFOMNPAO_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKLGFOMNPAO_BNAEBGCGAEL_OFFSET))(this);
	}
};
