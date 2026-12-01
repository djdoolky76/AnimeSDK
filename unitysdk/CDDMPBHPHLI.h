#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBBKKFPDFNE.h"

class ALLECMEDNKO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CDDMPBHPHLI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190B0100)
#define CDDMPBHPHLI_GGGCGOAKBAK_OFFSET UNITYSDK_OFFSET(0x190B0430)
#define CDDMPBHPHLI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190B0390)
#define CDDMPBHPHLI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190B0310)
#define CDDMPBHPHLI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190B00C0)
#define CDDMPBHPHLI__CTOR_OFFSET UNITYSDK_OFFSET(0x190B03E0)

inline static constexpr unsigned int CDDMPBHPHLI_TypeDefinitionIndex = 15594;

class CDDMPBHPHLI
{
public:
	::Il2CppArray<::ALLECMEDNKO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::IBBKKFPDFNE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDDMPBHPHLI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDDMPBHPHLI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CDDMPBHPHLI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDDMPBHPHLI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDDMPBHPHLI_HLAKNAIHFME_OFFSET))(this);
	}

	::ALLECMEDNKO* GGGCGOAKBAK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ALLECMEDNKO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDDMPBHPHLI_GGGCGOAKBAK_OFFSET))(this, NPEBDKCKMOI);
	}
};
