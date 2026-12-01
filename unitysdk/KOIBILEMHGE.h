#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KOIBILEMHGE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x159571F0)
#define KOIBILEMHGE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x159575A0)
#define KOIBILEMHGE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15957330)
#define KOIBILEMHGE__CTOR_OFFSET UNITYSDK_OFFSET(0x159574A0)

inline static constexpr unsigned int KOIBILEMHGE_TypeDefinitionIndex = 71838;

class KOIBILEMHGE : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIBILEMHGE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIBILEMHGE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KOIBILEMHGE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIBILEMHGE_BNAEBGCGAEL_OFFSET))(this);
	}
};
