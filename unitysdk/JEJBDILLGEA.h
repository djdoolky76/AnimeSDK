#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFEKJPNCAJA.h"

class JPNEMGDKCIC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JEJBDILLGEA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1743ED20)
#define JEJBDILLGEA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1743EFB0)
#define JEJBDILLGEA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1743EF30)
#define JEJBDILLGEA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1743F050)
#define JEJBDILLGEA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1743ECE0)
#define JEJBDILLGEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1743F000)

inline static constexpr unsigned int JEJBDILLGEA_TypeDefinitionIndex = 13568;

class JEJBDILLGEA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::NFEKJPNCAJA KCEHKENCMFF; // 0x28
	::Il2CppArray<::JPNEMGDKCIC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJBDILLGEA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJBDILLGEA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JEJBDILLGEA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJBDILLGEA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJBDILLGEA_HLAKNAIHFME_OFFSET))(this);
	}

	::JPNEMGDKCIC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JPNEMGDKCIC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JEJBDILLGEA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
