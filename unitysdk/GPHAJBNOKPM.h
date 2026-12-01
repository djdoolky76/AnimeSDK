#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define GPHAJBNOKPM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13CC1770)
#define GPHAJBNOKPM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13CC1DA0)
#define GPHAJBNOKPM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13CC1970)
#define GPHAJBNOKPM__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC1BD0)

inline static constexpr unsigned int GPHAJBNOKPM_TypeDefinitionIndex = 88534;

class GPHAJBNOKPM : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x28
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x30
	::KELKHOPINGK_1<::System::Int32>* OPOFDMMLMAN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPHAJBNOKPM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPHAJBNOKPM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GPHAJBNOKPM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPHAJBNOKPM_BNAEBGCGAEL_OFFSET))(this);
	}
};
