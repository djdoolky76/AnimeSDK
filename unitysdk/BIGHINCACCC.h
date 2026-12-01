#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BIGHINCACCC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17FD6550)
#define BIGHINCACCC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17FD6920)
#define BIGHINCACCC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17FD6620)
#define BIGHINCACCC__CTOR_OFFSET UNITYSDK_OFFSET(0x17FD6830)

inline static constexpr unsigned int BIGHINCACCC_TypeDefinitionIndex = 88318;

class BIGHINCACCC : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* OPOFDMMLMAN; // 0x18
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGHINCACCC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGHINCACCC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BIGHINCACCC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGHINCACCC_BNAEBGCGAEL_OFFSET))(this);
	}
};
