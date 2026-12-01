#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class AHNJBNDLOOC;
template <typename T> class PALBHFKANAL_1;

#define EKCIHLGHLHJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1BACF870)
#define EKCIHLGHLHJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1BACFC00)
#define EKCIHLGHLHJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1BACF950)
#define EKCIHLGHLHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1BACFB60)

inline static constexpr unsigned int EKCIHLGHLHJ_TypeDefinitionIndex = 96790;

class EKCIHLGHLHJ : public ::IKCFHPCIPMH
{
public:
	::AHNJBNDLOOC* CGBJNGAOGFJ; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* GIMLOHBHHGA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCIHLGHLHJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCIHLGHLHJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EKCIHLGHLHJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCIHLGHLHJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
