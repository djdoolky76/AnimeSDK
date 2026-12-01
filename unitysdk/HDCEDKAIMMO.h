#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define HDCEDKAIMMO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17E3D1C0)
#define HDCEDKAIMMO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17E3D650)
#define HDCEDKAIMMO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17E3D2A0)
#define HDCEDKAIMMO__CTOR_OFFSET UNITYSDK_OFFSET(0x17E3D560)

inline static constexpr unsigned int HDCEDKAIMMO_TypeDefinitionIndex = 69309;

class HDCEDKAIMMO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* PKNNHLGFCNJ; // 0x28
	::PALBHFKANAL_1<::System::Single>* EFPCOEKOGNJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDCEDKAIMMO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDCEDKAIMMO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HDCEDKAIMMO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDCEDKAIMMO_BNAEBGCGAEL_OFFSET))(this);
	}
};
