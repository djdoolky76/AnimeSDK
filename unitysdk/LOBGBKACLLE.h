#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
template <typename T> class PALBHFKANAL_1;

#define LOBGBKACLLE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1D3379B0)
#define LOBGBKACLLE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1D338030)
#define LOBGBKACLLE_LJIJGEJOLEF_OFFSET UNITYSDK_OFFSET(0x1D337F60)
#define LOBGBKACLLE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1D337A90)
#define LOBGBKACLLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D337E50)

inline static constexpr unsigned int LOBGBKACLLE_TypeDefinitionIndex = 82510;

class LOBGBKACLLE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* ACJADACCECP; // 0x28
	::NAKBMNEBOEM* EAJILIINNNL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBGBKACLLE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBGBKACLLE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LOBGBKACLLE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* LJIJGEJOLEF(::EFMNFHEMMBN AADBGMDGJPB, ::System::Double EKLNBFKHIGB)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN, ::System::Double))((::PBYTE)hIl2Cpp + LOBGBKACLLE_LJIJGEJOLEF_OFFSET))(this, AADBGMDGJPB, EKLNBFKHIGB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBGBKACLLE_BNAEBGCGAEL_OFFSET))(this);
	}
};
