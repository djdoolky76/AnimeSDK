#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLEKGJNJLLF.h"

class KMNFGBBIOLP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BICGCMBNAIN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15341A90)
#define BICGCMBNAIN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15341CC0)
#define BICGCMBNAIN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15341C40)
#define BICGCMBNAIN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15341DE0)
#define BICGCMBNAIN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15341A50)
#define BICGCMBNAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x15341D10)

inline static constexpr unsigned int BICGCMBNAIN_TypeDefinitionIndex = 10418;

class BICGCMBNAIN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::KMNFGBBIOLP*>* LHGKCHCNPEH; // 0x28
	::FLEKGJNJLLF KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BICGCMBNAIN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BICGCMBNAIN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BICGCMBNAIN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BICGCMBNAIN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BICGCMBNAIN_HLAKNAIHFME_OFFSET))(this);
	}

	::KMNFGBBIOLP* KEPAGLBPLBM(::System::String* NPEBDKCKMOI)
	{
		return ((::KMNFGBBIOLP*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BICGCMBNAIN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
