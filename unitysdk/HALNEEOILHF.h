#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OIIDHFODBHL.h"

class GFNDMKNBBGA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HALNEEOILHF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB85E20)
#define HALNEEOILHF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB860B0)
#define HALNEEOILHF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB86030)
#define HALNEEOILHF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB86150)
#define HALNEEOILHF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB85DE0)
#define HALNEEOILHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB86100)

inline static constexpr unsigned int HALNEEOILHF_TypeDefinitionIndex = 17013;

class HALNEEOILHF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::GFNDMKNBBGA*>* LHGKCHCNPEH; // 0x28
	::OIIDHFODBHL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALNEEOILHF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HALNEEOILHF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HALNEEOILHF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALNEEOILHF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALNEEOILHF_HLAKNAIHFME_OFFSET))(this);
	}

	::GFNDMKNBBGA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GFNDMKNBBGA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HALNEEOILHF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
