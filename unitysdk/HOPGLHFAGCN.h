#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

class MIKGFCJCJMN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HOPGLHFAGCN_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15CB1590)
#define HOPGLHFAGCN_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x15CB1290)
#define HOPGLHFAGCN_JCOFNLCCFGC_OFFSET UNITYSDK_OFFSET(0x15CB1740)
#define HOPGLHFAGCN_JFFONOCBJEG_OFFSET UNITYSDK_OFFSET(0x15CB1400)
#define HOPGLHFAGCN_MPJECKPAHCP_OFFSET UNITYSDK_OFFSET(0x15CB1310)
#define HOPGLHFAGCN__CTOR_OFFSET UNITYSDK_OFFSET(0x15CB1210)

inline static constexpr unsigned int HOPGLHFAGCN_TypeDefinitionIndex = 88569;

class HOPGLHFAGCN : public ::System::Object
{
public:
	// static const ::System::String* HFHJFIGGCIP; // 0x0
	::System::String* BGMJBPILAPC; // 0x10
	::System::Collections::Generic::List_1<::MIKGFCJCJMN*>* EJKEBMJJFFC; // 0x18
	::MIKGFCJCJMN* GCEIEJJHKGD; // 0x20
	::Foundation::Coroutine::CoroutineHandle GLOKBHBFPLB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPGLHFAGCN__CTOR_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPGLHFAGCN_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void MPJECKPAHCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPGLHFAGCN_MPJECKPAHCP_OFFSET))(this);
	}

	::System::Void JFFONOCBJEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPGLHFAGCN_JFFONOCBJEG_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPGLHFAGCN_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void JCOFNLCCFGC(::MIKGFCJCJMN* MCNEKGJFPEL)
	{
		return ((::System::Void(*)(::PVOID, ::MIKGFCJCJMN*))((::PBYTE)hIl2Cpp + HOPGLHFAGCN_JCOFNLCCFGC_OFFSET))(this, MCNEKGJFPEL);
	}
};
