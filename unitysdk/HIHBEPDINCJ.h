#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALFNOGBGMEL.h"

class GBEMNOAAPIH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HIHBEPDINCJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x176F57C0)
#define HIHBEPDINCJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x176F5C70)
#define HIHBEPDINCJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x176F5BD0)
#define HIHBEPDINCJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x176F5980)
#define HIHBEPDINCJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x176F5970)
#define HIHBEPDINCJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x176F59F0)
#define HIHBEPDINCJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x176F5780)
#define HIHBEPDINCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x176F59D0)

inline static constexpr unsigned int HIHBEPDINCJ_TypeDefinitionIndex = 14650;

class HIHBEPDINCJ
{
public:
	::ALFNOGBGMEL KCEHKENCMFF; // 0x20
	::Il2CppArray<::GBEMNOAAPIH*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHBEPDINCJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHBEPDINCJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HIHBEPDINCJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHBEPDINCJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHBEPDINCJ_HLAKNAIHFME_OFFSET))(this);
	}

	::GBEMNOAAPIH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GBEMNOAAPIH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HIHBEPDINCJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GBEMNOAAPIH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GBEMNOAAPIH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHBEPDINCJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::GBEMNOAAPIH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GBEMNOAAPIH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HIHBEPDINCJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
