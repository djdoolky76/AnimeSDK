#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODJCKBPNJEL.h"

class FAFLNAIHKJO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MCGKNJEMGDD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C3C8E0)
#define MCGKNJEMGDD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C3CB70)
#define MCGKNJEMGDD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C3CAF0)
#define MCGKNJEMGDD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C3CBC0)
#define MCGKNJEMGDD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C3C8A0)
#define MCGKNJEMGDD__CTOR_OFFSET UNITYSDK_OFFSET(0x18C3C850)

inline static constexpr unsigned int MCGKNJEMGDD_TypeDefinitionIndex = 16879;

class MCGKNJEMGDD
{
public:
	::ODJCKBPNJEL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::FAFLNAIHKJO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGKNJEMGDD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGKNJEMGDD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MCGKNJEMGDD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGKNJEMGDD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGKNJEMGDD_HLAKNAIHFME_OFFSET))(this);
	}

	::FAFLNAIHKJO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FAFLNAIHKJO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MCGKNJEMGDD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
