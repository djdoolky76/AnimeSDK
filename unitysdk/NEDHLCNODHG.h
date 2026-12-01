#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEFEOBJOOAG.h"

class COBJFFKPJME;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NEDHLCNODHG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB375A0)
#define NEDHLCNODHG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EB37880)
#define NEDHLCNODHG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EB37C60)
#define NEDHLCNODHG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB37830)
#define NEDHLCNODHG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB377B0)
#define NEDHLCNODHG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB37A40)
#define NEDHLCNODHG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB37560)
#define NEDHLCNODHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB37510)

inline static constexpr unsigned int NEDHLCNODHG_TypeDefinitionIndex = 17824;

class NEDHLCNODHG
{
public:
	::Il2CppArray<::COBJFFKPJME*>* LHGKCHCNPEH; // 0x20
	::DEFEOBJOOAG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDHLCNODHG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDHLCNODHG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEDHLCNODHG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDHLCNODHG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDHLCNODHG_HLAKNAIHFME_OFFSET))(this);
	}

	::COBJFFKPJME* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::COBJFFKPJME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEDHLCNODHG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::COBJFFKPJME* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::COBJFFKPJME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEDHLCNODHG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::COBJFFKPJME*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::COBJFFKPJME*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDHLCNODHG_HEOCKCBIPIM_OFFSET))(this);
	}
};
