#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define OHLOECLLANO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x148A2730)
#define OHLOECLLANO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x148A2E40)
#define OHLOECLLANO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x148A2810)
#define OHLOECLLANO__CTOR_OFFSET UNITYSDK_OFFSET(0x148A2D30)

inline static constexpr unsigned int OHLOECLLANO_TypeDefinitionIndex = 83886;

class OHLOECLLANO : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x28
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLOECLLANO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLOECLLANO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OHLOECLLANO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLOECLLANO_BNAEBGCGAEL_OFFSET))(this);
	}
};
