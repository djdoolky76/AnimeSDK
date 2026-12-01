#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFPHFDDGMLM.h"

class ILFNLMJENJN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KPGJPONKHBP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C57FB0)
#define KPGJPONKHBP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C58240)
#define KPGJPONKHBP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C581C0)
#define KPGJPONKHBP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C582E0)
#define KPGJPONKHBP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C57F70)
#define KPGJPONKHBP__CTOR_OFFSET UNITYSDK_OFFSET(0x16C58290)

inline static constexpr unsigned int KPGJPONKHBP_TypeDefinitionIndex = 15940;

class KPGJPONKHBP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::JFPHFDDGMLM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::ILFNLMJENJN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGJPONKHBP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGJPONKHBP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KPGJPONKHBP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGJPONKHBP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPGJPONKHBP_HLAKNAIHFME_OFFSET))(this);
	}

	::ILFNLMJENJN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ILFNLMJENJN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPGJPONKHBP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
