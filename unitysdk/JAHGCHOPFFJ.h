#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define JAHGCHOPFFJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18EED730)
#define JAHGCHOPFFJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18EEDA50)
#define JAHGCHOPFFJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18EED870)
#define JAHGCHOPFFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18EED950)

inline static constexpr unsigned int JAHGCHOPFFJ_TypeDefinitionIndex = 83761;

class JAHGCHOPFFJ : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::Int32>* MNJLJHEFBDH; // 0x20
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHGCHOPFFJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHGCHOPFFJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JAHGCHOPFFJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAHGCHOPFFJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
