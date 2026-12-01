#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKAGLBEPLBH.h"

class GCIBAEMHENC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KJLCIGJHFIF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1891ABA0)
#define KJLCIGJHFIF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1891AD60)
#define KJLCIGJHFIF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1891AD50)
#define KJLCIGJHFIF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1891ADD0)
#define KJLCIGJHFIF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1891AB60)
#define KJLCIGJHFIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1891ADB0)

inline static constexpr unsigned int KJLCIGJHFIF_TypeDefinitionIndex = 16277;

class KJLCIGJHFIF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::EKAGLBEPLBH KCEHKENCMFF; // 0x28
	::Il2CppArray<::GCIBAEMHENC*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJLCIGJHFIF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJLCIGJHFIF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KJLCIGJHFIF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJLCIGJHFIF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJLCIGJHFIF_HLAKNAIHFME_OFFSET))(this);
	}

	::GCIBAEMHENC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GCIBAEMHENC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJLCIGJHFIF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
