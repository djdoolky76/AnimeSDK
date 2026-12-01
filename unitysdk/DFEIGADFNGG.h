#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMENIMENPHA.h"

class IJIBCNKNPKI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DFEIGADFNGG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174E80A0)
#define DFEIGADFNGG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174E8330)
#define DFEIGADFNGG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174E82B0)
#define DFEIGADFNGG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174E83D0)
#define DFEIGADFNGG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174E8060)
#define DFEIGADFNGG__CTOR_OFFSET UNITYSDK_OFFSET(0x174E8380)

inline static constexpr unsigned int DFEIGADFNGG_TypeDefinitionIndex = 16978;

class DFEIGADFNGG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::IJIBCNKNPKI*>* LHGKCHCNPEH; // 0x30
	::PMENIMENPHA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEIGADFNGG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEIGADFNGG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DFEIGADFNGG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEIGADFNGG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEIGADFNGG_HLAKNAIHFME_OFFSET))(this);
	}

	::IJIBCNKNPKI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IJIBCNKNPKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFEIGADFNGG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
