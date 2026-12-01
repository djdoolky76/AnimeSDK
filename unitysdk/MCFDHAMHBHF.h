#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMGOHPFIIOM.h"

class DHCKLNDFPAL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MCFDHAMHBHF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0B8FE0)
#define MCFDHAMHBHF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0B9270)
#define MCFDHAMHBHF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0B91F0)
#define MCFDHAMHBHF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E0B9310)
#define MCFDHAMHBHF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0B8FA0)
#define MCFDHAMHBHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B92C0)

inline static constexpr unsigned int MCFDHAMHBHF_TypeDefinitionIndex = 10645;

class MCFDHAMHBHF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::DHCKLNDFPAL*>* LHGKCHCNPEH; // 0x28
	::HMGOHPFIIOM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFDHAMHBHF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFDHAMHBHF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MCFDHAMHBHF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFDHAMHBHF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFDHAMHBHF_HLAKNAIHFME_OFFSET))(this);
	}

	::DHCKLNDFPAL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DHCKLNDFPAL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MCFDHAMHBHF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
