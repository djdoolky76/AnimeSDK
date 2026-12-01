#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EJBPDNNIADM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x154C6EF0)
#define EJBPDNNIADM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x154C7390)
#define EJBPDNNIADM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x154C70A0)
#define EJBPDNNIADM__CTOR_OFFSET UNITYSDK_OFFSET(0x154C7250)

inline static constexpr unsigned int EJBPDNNIADM_TypeDefinitionIndex = 95660;

class EJBPDNNIADM : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x18
	::PALBHFKANAL_1<::System::Int32>* OMDCNGPEBEC; // 0x20
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBPDNNIADM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBPDNNIADM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EJBPDNNIADM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBPDNNIADM_BNAEBGCGAEL_OFFSET))(this);
	}
};
