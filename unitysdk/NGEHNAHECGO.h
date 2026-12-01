#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NGEHNAHECGO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16F0F220)
#define NGEHNAHECGO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16F0F7F0)
#define NGEHNAHECGO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16F0F370)
#define NGEHNAHECGO__CTOR_OFFSET UNITYSDK_OFFSET(0x16F0F6C0)

inline static constexpr unsigned int NGEHNAHECGO_TypeDefinitionIndex = 65107;

class NGEHNAHECGO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* LFAILGDOLPB; // 0x28
	::PALBHFKANAL_1<::System::String*>* JANAEIJCPCJ; // 0x30
	::PALBHFKANAL_1<::System::String*>* NLFBKDLKKNN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEHNAHECGO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEHNAHECGO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NGEHNAHECGO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEHNAHECGO_BNAEBGCGAEL_OFFSET))(this);
	}
};
