#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAGCGFPHGJH.h"

class EGFCANMKFOK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HIDANEEOMPF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1780DCD0)
#define HIDANEEOMPF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1780DF60)
#define HIDANEEOMPF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1780DEE0)
#define HIDANEEOMPF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1780E000)
#define HIDANEEOMPF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1780DC90)
#define HIDANEEOMPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1780DFB0)

inline static constexpr unsigned int HIDANEEOMPF_TypeDefinitionIndex = 14742;

class HIDANEEOMPF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::EGFCANMKFOK*>* LHGKCHCNPEH; // 0x30
	::PAGCGFPHGJH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDANEEOMPF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDANEEOMPF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HIDANEEOMPF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDANEEOMPF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDANEEOMPF_HLAKNAIHFME_OFFSET))(this);
	}

	::EGFCANMKFOK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EGFCANMKFOK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HIDANEEOMPF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
