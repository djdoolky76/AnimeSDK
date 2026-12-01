#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIMAHONNKCA.h"

class OFIJLKBGOHE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MEJGEKIDLHC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D23F7D0)
#define MEJGEKIDLHC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D23FA60)
#define MEJGEKIDLHC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D23F9E0)
#define MEJGEKIDLHC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D23FB00)
#define MEJGEKIDLHC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D23F790)
#define MEJGEKIDLHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D23FAB0)

inline static constexpr unsigned int MEJGEKIDLHC_TypeDefinitionIndex = 9808;

class MEJGEKIDLHC
{
public:
	::EIMAHONNKCA KCEHKENCMFF; // 0x20
	::Il2CppArray<::OFIJLKBGOHE*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJGEKIDLHC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJGEKIDLHC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MEJGEKIDLHC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJGEKIDLHC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJGEKIDLHC_HLAKNAIHFME_OFFSET))(this);
	}

	::OFIJLKBGOHE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OFIJLKBGOHE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEJGEKIDLHC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
