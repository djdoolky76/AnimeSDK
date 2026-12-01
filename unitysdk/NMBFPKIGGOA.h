#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAPMGFGJJHE.h"

class OAIGMBHMJED;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NMBFPKIGGOA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB3C070)
#define NMBFPKIGGOA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB3C300)
#define NMBFPKIGGOA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB3C280)
#define NMBFPKIGGOA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB3C3A0)
#define NMBFPKIGGOA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB3C030)
#define NMBFPKIGGOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3C350)

inline static constexpr unsigned int NMBFPKIGGOA_TypeDefinitionIndex = 11766;

class NMBFPKIGGOA
{
public:
	::Il2CppArray<::OAIGMBHMJED*>* LHGKCHCNPEH; // 0x20
	::KAPMGFGJJHE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBFPKIGGOA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBFPKIGGOA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NMBFPKIGGOA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBFPKIGGOA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMBFPKIGGOA_HLAKNAIHFME_OFFSET))(this);
	}

	::OAIGMBHMJED* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OAIGMBHMJED*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMBFPKIGGOA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
