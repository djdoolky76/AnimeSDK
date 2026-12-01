#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MFHNALNOCOA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13DC86B0)
#define MFHNALNOCOA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13DC8AA0)
#define MFHNALNOCOA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13DC8790)
#define MFHNALNOCOA__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC89B0)

inline static constexpr unsigned int MFHNALNOCOA_TypeDefinitionIndex = 91411;

class MFHNALNOCOA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* IAPJFAHFDOB; // 0x28
	::KELKHOPINGK_1<::System::Int32>* PPPDDBIBGMO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHNALNOCOA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHNALNOCOA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MFHNALNOCOA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHNALNOCOA_BNAEBGCGAEL_OFFSET))(this);
	}
};
