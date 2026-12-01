#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHOFIEMCHNC.h"

class OFHLLAGHMPC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CIHJENGJNBE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149D6D80)
#define CIHJENGJNBE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149D7010)
#define CIHJENGJNBE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149D6F90)
#define CIHJENGJNBE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149D70B0)
#define CIHJENGJNBE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149D6D40)
#define CIHJENGJNBE__CTOR_OFFSET UNITYSDK_OFFSET(0x149D7060)

inline static constexpr unsigned int CIHJENGJNBE_TypeDefinitionIndex = 17260;

class CIHJENGJNBE
{
public:
	::CHOFIEMCHNC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::OFHLLAGHMPC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHJENGJNBE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHJENGJNBE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CIHJENGJNBE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHJENGJNBE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIHJENGJNBE_HLAKNAIHFME_OFFSET))(this);
	}

	::OFHLLAGHMPC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OFHLLAGHMPC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIHJENGJNBE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
