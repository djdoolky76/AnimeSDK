#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define MMKCKMGFNAE_BCCCKNCFOIP_OFFSET UNITYSDK_OFFSET(0x144E31F0)
#define MMKCKMGFNAE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x144E2B30)
#define MMKCKMGFNAE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x144E35C0)
#define MMKCKMGFNAE_JFLKKEMJDBP_OFFSET UNITYSDK_OFFSET(0x144E2ED0)
#define MMKCKMGFNAE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x144E2D40)
#define MMKCKMGFNAE__CTOR_OFFSET UNITYSDK_OFFSET(0x144E33B0)

inline static constexpr unsigned int MMKCKMGFNAE_TypeDefinitionIndex = 82058;

class MMKCKMGFNAE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x28
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* CFGKNKNDGCF; // 0x38
	::KELKHOPINGK_1<::System::Int32>* PPPDDBIBGMO; // 0x40
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKCKMGFNAE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKCKMGFNAE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MMKCKMGFNAE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void JFLKKEMJDBP(::EFMNFHEMMBN& AADBGMDGJPB, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::System::String*))((::PBYTE)hIl2Cpp + MMKCKMGFNAE_JFLKKEMJDBP_OFFSET))(this, AADBGMDGJPB, GJAIDBBKNBF);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKCKMGFNAE_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void BCCCKNCFOIP(::EFMNFHEMMBN& AADBGMDGJPB, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::System::String*))((::PBYTE)hIl2Cpp + MMKCKMGFNAE_BCCCKNCFOIP_OFFSET))(this, AADBGMDGJPB, GJAIDBBKNBF);
	}
};
