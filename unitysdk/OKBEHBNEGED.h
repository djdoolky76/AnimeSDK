#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCDPEKEMPKO.h"

class HGHJHIOIJFC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OKBEHBNEGED_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D262E50)
#define OKBEHBNEGED_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D2630E0)
#define OKBEHBNEGED_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D263060)
#define OKBEHBNEGED_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D263180)
#define OKBEHBNEGED_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D262E10)
#define OKBEHBNEGED__CTOR_OFFSET UNITYSDK_OFFSET(0x1D263130)

inline static constexpr unsigned int OKBEHBNEGED_TypeDefinitionIndex = 11979;

class OKBEHBNEGED
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::HGHJHIOIJFC*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::FCDPEKEMPKO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBEHBNEGED__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBEHBNEGED_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OKBEHBNEGED_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBEHBNEGED_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKBEHBNEGED_HLAKNAIHFME_OFFSET))(this);
	}

	::HGHJHIOIJFC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HGHJHIOIJFC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKBEHBNEGED_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
