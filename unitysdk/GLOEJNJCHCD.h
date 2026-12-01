#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPNNPKAOIFK.h"

class OIHGLJPGJDH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GLOEJNJCHCD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17802880)
#define GLOEJNJCHCD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17802B10)
#define GLOEJNJCHCD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17802A90)
#define GLOEJNJCHCD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17802BB0)
#define GLOEJNJCHCD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17802840)
#define GLOEJNJCHCD__CTOR_OFFSET UNITYSDK_OFFSET(0x17802B60)

inline static constexpr unsigned int GLOEJNJCHCD_TypeDefinitionIndex = 9322;

class GLOEJNJCHCD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OIHGLJPGJDH*>* LHGKCHCNPEH; // 0x28
	::PPNNPKAOIFK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOEJNJCHCD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOEJNJCHCD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GLOEJNJCHCD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOEJNJCHCD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOEJNJCHCD_HLAKNAIHFME_OFFSET))(this);
	}

	::OIHGLJPGJDH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OIHGLJPGJDH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLOEJNJCHCD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
