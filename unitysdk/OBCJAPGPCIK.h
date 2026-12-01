#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define OBCJAPGPCIK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11F775F0)
#define OBCJAPGPCIK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11F77C30)
#define OBCJAPGPCIK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11F777F0)
#define OBCJAPGPCIK__CTOR_OFFSET UNITYSDK_OFFSET(0x11F77AB0)

inline static constexpr unsigned int OBCJAPGPCIK_TypeDefinitionIndex = 56192;

class OBCJAPGPCIK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x28
	::PALBHFKANAL_1<::System::Int32>* BLHMAKBCHGN; // 0x30
	::PALBHFKANAL_1<::System::Int32>* AGMLPNOFCFH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCJAPGPCIK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCJAPGPCIK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OBCJAPGPCIK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBCJAPGPCIK_BNAEBGCGAEL_OFFSET))(this);
	}
};
