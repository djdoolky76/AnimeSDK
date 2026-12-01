#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLEJCLOHPHC.h"

class ELIFLAHFGNI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PKNNLJHNCBO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA35050)
#define PKNNLJHNCBO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA352E0)
#define PKNNLJHNCBO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA35260)
#define PKNNLJHNCBO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA35380)
#define PKNNLJHNCBO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA35010)
#define PKNNLJHNCBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA35330)

inline static constexpr unsigned int PKNNLJHNCBO_TypeDefinitionIndex = 12738;

class PKNNLJHNCBO
{
public:
	::Il2CppArray<::ELIFLAHFGNI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::BLEJCLOHPHC KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNNLJHNCBO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNNLJHNCBO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PKNNLJHNCBO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNNLJHNCBO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNNLJHNCBO_HLAKNAIHFME_OFFSET))(this);
	}

	::ELIFLAHFGNI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ELIFLAHFGNI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKNNLJHNCBO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
