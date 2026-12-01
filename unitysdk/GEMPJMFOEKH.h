#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMGGHAFJEJH.h"

class LILHACIMAIO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GEMPJMFOEKH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1634E050)
#define GEMPJMFOEKH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1634E2E0)
#define GEMPJMFOEKH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1634E260)
#define GEMPJMFOEKH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1634E380)
#define GEMPJMFOEKH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1634E010)
#define GEMPJMFOEKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1634E330)

inline static constexpr unsigned int GEMPJMFOEKH_TypeDefinitionIndex = 17607;

class GEMPJMFOEKH
{
public:
	::Il2CppArray<::LILHACIMAIO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::PMGGHAFJEJH KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMPJMFOEKH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMPJMFOEKH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GEMPJMFOEKH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMPJMFOEKH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMPJMFOEKH_HLAKNAIHFME_OFFSET))(this);
	}

	::LILHACIMAIO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LILHACIMAIO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEMPJMFOEKH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
