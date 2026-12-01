#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OBEMIHGJCOE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11F77CC0)
#define OBEMIHGJCOE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11F780E0)
#define OBEMIHGJCOE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11F77D90)
#define OBEMIHGJCOE__CTOR_OFFSET UNITYSDK_OFFSET(0x11F77FF0)

inline static constexpr unsigned int OBEMIHGJCOE_TypeDefinitionIndex = 89429;

class OBEMIHGJCOE : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* OOMOEHEBAGO; // 0x18
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEMIHGJCOE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEMIHGJCOE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OBEMIHGJCOE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEMIHGJCOE_BNAEBGCGAEL_OFFSET))(this);
	}
};
