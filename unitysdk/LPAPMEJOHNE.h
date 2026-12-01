#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define LPAPMEJOHNE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15A3D2D0)
#define LPAPMEJOHNE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15A3D8F0)
#define LPAPMEJOHNE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15A3D480)
#define LPAPMEJOHNE__CTOR_OFFSET UNITYSDK_OFFSET(0x15A3D7B0)

inline static constexpr unsigned int LPAPMEJOHNE_TypeDefinitionIndex = 54061;

class LPAPMEJOHNE : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* NBPLCKIJLIC; // 0x18
	::PALBHFKANAL_1<::System::Single>* OLONDJKMCDL; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAPMEJOHNE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAPMEJOHNE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LPAPMEJOHNE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAPMEJOHNE_BNAEBGCGAEL_OFFSET))(this);
	}
};
