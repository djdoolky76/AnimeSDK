#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFAMAKENKLL.h"

class MDLINLEANEI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EFOOANBKNLL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AFFF80)
#define EFOOANBKNLL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17B00210)
#define EFOOANBKNLL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17B00190)
#define EFOOANBKNLL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17B002B0)
#define EFOOANBKNLL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AFFF40)
#define EFOOANBKNLL__CTOR_OFFSET UNITYSDK_OFFSET(0x17B00260)

inline static constexpr unsigned int EFOOANBKNLL_TypeDefinitionIndex = 9170;

class EFOOANBKNLL
{
public:
	::Il2CppArray<::MDLINLEANEI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::FFAMAKENKLL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOOANBKNLL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOOANBKNLL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EFOOANBKNLL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOOANBKNLL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOOANBKNLL_HLAKNAIHFME_OFFSET))(this);
	}

	::MDLINLEANEI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MDLINLEANEI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFOOANBKNLL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
