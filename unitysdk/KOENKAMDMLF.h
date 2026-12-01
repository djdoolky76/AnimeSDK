#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAKBIEPPBFL.h"

class KAFGNONGIDL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KOENKAMDMLF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1825BC00)
#define KOENKAMDMLF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1825BE90)
#define KOENKAMDMLF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1825BE10)
#define KOENKAMDMLF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1825BF30)
#define KOENKAMDMLF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1825BBC0)
#define KOENKAMDMLF__CTOR_OFFSET UNITYSDK_OFFSET(0x1825BEE0)

inline static constexpr unsigned int KOENKAMDMLF_TypeDefinitionIndex = 15406;

class KOENKAMDMLF
{
public:
	::Il2CppArray<::KAFGNONGIDL*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::JAKBIEPPBFL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOENKAMDMLF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOENKAMDMLF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KOENKAMDMLF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOENKAMDMLF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOENKAMDMLF_HLAKNAIHFME_OFFSET))(this);
	}

	::KAFGNONGIDL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KAFGNONGIDL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOENKAMDMLF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
