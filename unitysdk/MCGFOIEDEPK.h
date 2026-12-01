#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define MCGFOIEDEPK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x126863A0)
#define MCGFOIEDEPK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12686840)
#define MCGFOIEDEPK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x126864E0)
#define MCGFOIEDEPK__CTOR_OFFSET UNITYSDK_OFFSET(0x12686740)

inline static constexpr unsigned int MCGFOIEDEPK_TypeDefinitionIndex = 45074;

class MCGFOIEDEPK : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGFOIEDEPK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGFOIEDEPK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MCGFOIEDEPK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGFOIEDEPK_BNAEBGCGAEL_OFFSET))(this);
	}
};
