#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBHCCBJOCKF.h"

class EKAMPOMLFFC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DBCCOJDKBDM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19340210)
#define DBCCOJDKBDM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x193404A0)
#define DBCCOJDKBDM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19340420)
#define DBCCOJDKBDM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19340540)
#define DBCCOJDKBDM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x193401D0)
#define DBCCOJDKBDM__CTOR_OFFSET UNITYSDK_OFFSET(0x193404F0)

inline static constexpr unsigned int DBCCOJDKBDM_TypeDefinitionIndex = 13494;

class DBCCOJDKBDM
{
public:
	::Il2CppArray<::EKAMPOMLFFC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::IBHCCBJOCKF KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCCOJDKBDM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCCOJDKBDM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DBCCOJDKBDM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCCOJDKBDM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCCOJDKBDM_HLAKNAIHFME_OFFSET))(this);
	}

	::EKAMPOMLFFC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EKAMPOMLFFC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBCCOJDKBDM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
