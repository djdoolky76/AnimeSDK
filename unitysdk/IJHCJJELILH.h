#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEPCOLAEHCH.h"

class BACGNDKGCFL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IJHCJJELILH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1823F580)
#define IJHCJJELILH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1823F810)
#define IJHCJJELILH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1823F790)
#define IJHCJJELILH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1823F8B0)
#define IJHCJJELILH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1823F540)
#define IJHCJJELILH__CTOR_OFFSET UNITYSDK_OFFSET(0x1823F860)

inline static constexpr unsigned int IJHCJJELILH_TypeDefinitionIndex = 10848;

class IJHCJJELILH
{
public:
	::OEPCOLAEHCH KCEHKENCMFF; // 0x20
	::Il2CppArray<::BACGNDKGCFL*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHCJJELILH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHCJJELILH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IJHCJJELILH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHCJJELILH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJHCJJELILH_HLAKNAIHFME_OFFSET))(this);
	}

	::BACGNDKGCFL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BACGNDKGCFL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IJHCJJELILH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
