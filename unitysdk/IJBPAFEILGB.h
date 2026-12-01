#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define IJBPAFEILGB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CB3D060)
#define IJBPAFEILGB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CB3D430)
#define IJBPAFEILGB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CB3D130)
#define IJBPAFEILGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3D340)

inline static constexpr unsigned int IJBPAFEILGB_TypeDefinitionIndex = 65551;

class IJBPAFEILGB : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* GPPOLBKLEHD; // 0x18
	::KELKHOPINGK_1<::System::Int32>* OPOFDMMLMAN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJBPAFEILGB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJBPAFEILGB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IJBPAFEILGB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJBPAFEILGB_BNAEBGCGAEL_OFFSET))(this);
	}
};
