#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define EKKJANIGGEP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19B8C290)
#define EKKJANIGGEP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19B8C610)
#define EKKJANIGGEP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19B8C3D0)
#define EKKJANIGGEP__CTOR_OFFSET UNITYSDK_OFFSET(0x19B8C510)

inline static constexpr unsigned int EKKJANIGGEP_TypeDefinitionIndex = 45276;

class EKKJANIGGEP : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* EAKLOPINNLD; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKJANIGGEP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKJANIGGEP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EKKJANIGGEP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKJANIGGEP_BNAEBGCGAEL_OFFSET))(this);
	}
};
