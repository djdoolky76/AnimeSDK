#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLBIIPGPKMA.h"

class CKOEJJKHLJE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HLAEGDDLOLJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16368CC0)
#define HLAEGDDLOLJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16368E80)
#define HLAEGDDLOLJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16368E70)
#define HLAEGDDLOLJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16368EF0)
#define HLAEGDDLOLJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16368C80)
#define HLAEGDDLOLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16368ED0)

inline static constexpr unsigned int HLAEGDDLOLJ_TypeDefinitionIndex = 15517;

class HLAEGDDLOLJ
{
public:
	::LLBIIPGPKMA KCEHKENCMFF; // 0x20
	::Il2CppArray<::CKOEJJKHLJE*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAEGDDLOLJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAEGDDLOLJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HLAEGDDLOLJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAEGDDLOLJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLAEGDDLOLJ_HLAKNAIHFME_OFFSET))(this);
	}

	::CKOEJJKHLJE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CKOEJJKHLJE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLAEGDDLOLJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
