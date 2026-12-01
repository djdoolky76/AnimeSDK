#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMCBMBFMGHN.h"
#include "unitysdk/System/ValueTuple_2.h"

class CCBHGKODLEI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ENGNKLAPAAP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6C6120)
#define ENGNKLAPAAP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6C6380)
#define ENGNKLAPAAP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6C6300)
#define ENGNKLAPAAP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1A6C6420)
#define ENGNKLAPAAP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6C60E0)
#define ENGNKLAPAAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6C63D0)

inline static constexpr unsigned int ENGNKLAPAAP_TypeDefinitionIndex = 16165;

class ENGNKLAPAAP
{
public:
	::MMCBMBFMGHN KCEHKENCMFF; // 0x20
	::Il2CppArray<::CCBHGKODLEI*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGNKLAPAAP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGNKLAPAAP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ENGNKLAPAAP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGNKLAPAAP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGNKLAPAAP_HLAKNAIHFME_OFFSET))(this);
	}

	::CCBHGKODLEI* KEPAGLBPLBM(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::CCBHGKODLEI*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ENGNKLAPAAP_KEPAGLBPLBM_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}
};
