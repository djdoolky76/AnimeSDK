#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENGEFNHALGD.h"

class CLJIANGFOMP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GEAMNPGHCJD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C1BC90)
#define GEAMNPGHCJD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C1BF20)
#define GEAMNPGHCJD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C1BEA0)
#define GEAMNPGHCJD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C1BFC0)
#define GEAMNPGHCJD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C1BC50)
#define GEAMNPGHCJD__CTOR_OFFSET UNITYSDK_OFFSET(0x16C1BF70)

inline static constexpr unsigned int GEAMNPGHCJD_TypeDefinitionIndex = 14718;

class GEAMNPGHCJD
{
public:
	::ENGEFNHALGD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::CLJIANGFOMP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEAMNPGHCJD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEAMNPGHCJD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GEAMNPGHCJD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEAMNPGHCJD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEAMNPGHCJD_HLAKNAIHFME_OFFSET))(this);
	}

	::CLJIANGFOMP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CLJIANGFOMP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEAMNPGHCJD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
