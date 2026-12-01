#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEOMHHMBJOE.h"

class BAJLKFGBKOD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NEAIHLHDGMA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C64AA0)
#define NEAIHLHDGMA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C64D30)
#define NEAIHLHDGMA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C64CB0)
#define NEAIHLHDGMA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C64DD0)
#define NEAIHLHDGMA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C64A60)
#define NEAIHLHDGMA__CTOR_OFFSET UNITYSDK_OFFSET(0x17C64D80)

inline static constexpr unsigned int NEAIHLHDGMA_TypeDefinitionIndex = 16440;

class NEAIHLHDGMA
{
public:
	::DEOMHHMBJOE KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::BAJLKFGBKOD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEAIHLHDGMA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEAIHLHDGMA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEAIHLHDGMA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEAIHLHDGMA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEAIHLHDGMA_HLAKNAIHFME_OFFSET))(this);
	}

	::BAJLKFGBKOD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BAJLKFGBKOD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEAIHLHDGMA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
