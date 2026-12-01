#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define OCPNFKNEPFJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x158F1700)
#define OCPNFKNEPFJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x158F1C20)
#define OCPNFKNEPFJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x158F18B0)
#define OCPNFKNEPFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x158F1AE0)

inline static constexpr unsigned int OCPNFKNEPFJ_TypeDefinitionIndex = 71701;

class OCPNFKNEPFJ : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* IOLOFDDCNMB; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCPNFKNEPFJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCPNFKNEPFJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OCPNFKNEPFJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCPNFKNEPFJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
