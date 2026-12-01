#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define JJFNEEEJCKO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18EFEBF0)
#define JJFNEEEJCKO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18EFEE50)
#define JJFNEEEJCKO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18EFECC0)
#define JJFNEEEJCKO__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFED60)

inline static constexpr unsigned int JJFNEEEJCKO_TypeDefinitionIndex = 94474;

class JJFNEEEJCKO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x18
	::KELKHOPINGK_1<::System::Int32>* KOEEJDDBAOC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFNEEEJCKO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFNEEEJCKO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JJFNEEEJCKO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFNEEEJCKO_BNAEBGCGAEL_OFFSET))(this);
	}
};
