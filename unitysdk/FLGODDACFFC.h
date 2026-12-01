#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define FLGODDACFFC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17BB7330)
#define FLGODDACFFC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17BB77D0)
#define FLGODDACFFC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17BB7470)
#define FLGODDACFFC__CTOR_OFFSET UNITYSDK_OFFSET(0x17BB76D0)

inline static constexpr unsigned int FLGODDACFFC_TypeDefinitionIndex = 47883;

class FLGODDACFFC : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGODDACFFC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGODDACFFC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FLGODDACFFC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGODDACFFC_BNAEBGCGAEL_OFFSET))(this);
	}
};
