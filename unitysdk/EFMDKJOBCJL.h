#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MAHDAFDGOCG.h"

class JIFMHOMDAKM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EFMDKJOBCJL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AFF9F0)
#define EFMDKJOBCJL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AFFC80)
#define EFMDKJOBCJL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AFFC00)
#define EFMDKJOBCJL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AFFD20)
#define EFMDKJOBCJL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AFF9B0)
#define EFMDKJOBCJL__CTOR_OFFSET UNITYSDK_OFFSET(0x17AFFCD0)

inline static constexpr unsigned int EFMDKJOBCJL_TypeDefinitionIndex = 11247;

class EFMDKJOBCJL
{
public:
	::Il2CppArray<::JIFMHOMDAKM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::MAHDAFDGOCG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMDKJOBCJL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMDKJOBCJL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EFMDKJOBCJL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMDKJOBCJL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMDKJOBCJL_HLAKNAIHFME_OFFSET))(this);
	}

	::JIFMHOMDAKM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JIFMHOMDAKM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFMDKJOBCJL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
