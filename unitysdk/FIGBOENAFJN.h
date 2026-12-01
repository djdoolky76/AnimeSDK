#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKOPNFPEHOO.h"

class KJNJJKEILOJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIGBOENAFJN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1692EAF0)
#define FIGBOENAFJN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1692ECB0)
#define FIGBOENAFJN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1692ECA0)
#define FIGBOENAFJN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1692ED20)
#define FIGBOENAFJN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1692EAB0)
#define FIGBOENAFJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1692ED00)

inline static constexpr unsigned int FIGBOENAFJN_TypeDefinitionIndex = 15593;

class FIGBOENAFJN
{
public:
	::GKOPNFPEHOO KCEHKENCMFF; // 0x20
	::Il2CppArray<::KJNJJKEILOJ*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGBOENAFJN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGBOENAFJN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FIGBOENAFJN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGBOENAFJN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGBOENAFJN_HLAKNAIHFME_OFFSET))(this);
	}

	::KJNJJKEILOJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KJNJJKEILOJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FIGBOENAFJN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
