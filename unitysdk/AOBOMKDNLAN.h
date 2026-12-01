#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMDMNPJEDLH.h"

class APIPPFCOMMO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AOBOMKDNLAN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1688E050)
#define AOBOMKDNLAN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1688E2E0)
#define AOBOMKDNLAN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1688E260)
#define AOBOMKDNLAN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1688E380)
#define AOBOMKDNLAN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1688E010)
#define AOBOMKDNLAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1688E330)

inline static constexpr unsigned int AOBOMKDNLAN_TypeDefinitionIndex = 9759;

class AOBOMKDNLAN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::APIPPFCOMMO*>* LHGKCHCNPEH; // 0x28
	::IMDMNPJEDLH KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBOMKDNLAN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBOMKDNLAN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AOBOMKDNLAN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBOMKDNLAN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBOMKDNLAN_HLAKNAIHFME_OFFSET))(this);
	}

	::APIPPFCOMMO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::APIPPFCOMMO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOBOMKDNLAN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
