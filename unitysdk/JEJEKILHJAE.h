#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define JEJEKILHJAE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x165BFEB0)
#define JEJEKILHJAE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x165C0600)
#define JEJEKILHJAE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x165BFFF0)
#define JEJEKILHJAE__CTOR_OFFSET UNITYSDK_OFFSET(0x165C0500)

inline static constexpr unsigned int JEJEKILHJAE_TypeDefinitionIndex = 83123;

class JEJEKILHJAE : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::Int32>* EOEHGAPMLCP; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJEKILHJAE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJEKILHJAE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JEJEKILHJAE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJEKILHJAE_BNAEBGCGAEL_OFFSET))(this);
	}
};
