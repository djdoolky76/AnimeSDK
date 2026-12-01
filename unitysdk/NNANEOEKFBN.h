#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFICNBACEHK.h"

class JOBFFGCMCHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NNANEOEKFBN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D800500)
#define NNANEOEKFBN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D800790)
#define NNANEOEKFBN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D800710)
#define NNANEOEKFBN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D800830)
#define NNANEOEKFBN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8004C0)
#define NNANEOEKFBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8007E0)

inline static constexpr unsigned int NNANEOEKFBN_TypeDefinitionIndex = 17636;

class NNANEOEKFBN
{
public:
	::Il2CppArray<::JOBFFGCMCHL*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::FFICNBACEHK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNANEOEKFBN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNANEOEKFBN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NNANEOEKFBN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNANEOEKFBN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNANEOEKFBN_HLAKNAIHFME_OFFSET))(this);
	}

	::JOBFFGCMCHL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JOBFFGCMCHL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNANEOEKFBN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
