#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNCBNONMFPI.h"

class IBJEOAIPBJD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DADCKPBHKPK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B29910)
#define DADCKPBHKPK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B29BA0)
#define DADCKPBHKPK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B29B20)
#define DADCKPBHKPK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B29C40)
#define DADCKPBHKPK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B298D0)
#define DADCKPBHKPK__CTOR_OFFSET UNITYSDK_OFFSET(0x16B29BF0)

inline static constexpr unsigned int DADCKPBHKPK_TypeDefinitionIndex = 17558;

class DADCKPBHKPK
{
public:
	::Il2CppArray<::IBJEOAIPBJD*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::JNCBNONMFPI KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DADCKPBHKPK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DADCKPBHKPK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DADCKPBHKPK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DADCKPBHKPK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DADCKPBHKPK_HLAKNAIHFME_OFFSET))(this);
	}

	::IBJEOAIPBJD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IBJEOAIPBJD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DADCKPBHKPK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
