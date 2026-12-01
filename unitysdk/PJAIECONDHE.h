#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MAOKFHFOBFF.h"

class DKAECHBKNJL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PJAIECONDHE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D26D4B0)
#define PJAIECONDHE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D26D740)
#define PJAIECONDHE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D26D6C0)
#define PJAIECONDHE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D26D7E0)
#define PJAIECONDHE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D26D470)
#define PJAIECONDHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D26D790)

inline static constexpr unsigned int PJAIECONDHE_TypeDefinitionIndex = 16208;

class PJAIECONDHE
{
public:
	::Il2CppArray<::DKAECHBKNJL*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::MAOKFHFOBFF KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAIECONDHE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAIECONDHE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PJAIECONDHE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAIECONDHE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAIECONDHE_HLAKNAIHFME_OFFSET))(this);
	}

	::DKAECHBKNJL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DKAECHBKNJL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PJAIECONDHE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
