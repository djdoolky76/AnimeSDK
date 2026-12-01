#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDGKDNJONGC.h"

class DNOOJDKNPLC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MKKNNICNIKC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C5E170)
#define MKKNNICNIKC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C5E400)
#define MKKNNICNIKC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C5E380)
#define MKKNNICNIKC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C5E450)
#define MKKNNICNIKC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C5E130)
#define MKKNNICNIKC__CTOR_OFFSET UNITYSDK_OFFSET(0x17C5E0E0)

inline static constexpr unsigned int MKKNNICNIKC_TypeDefinitionIndex = 10746;

class MKKNNICNIKC
{
public:
	::GDGKDNJONGC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::DNOOJDKNPLC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKNNICNIKC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKNNICNIKC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MKKNNICNIKC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKNNICNIKC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKNNICNIKC_HLAKNAIHFME_OFFSET))(this);
	}

	::DNOOJDKNPLC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DNOOJDKNPLC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKKNNICNIKC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
