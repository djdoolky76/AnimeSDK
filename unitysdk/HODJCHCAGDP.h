#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGBBGPMCALP.h"

class FOHEBCKMCBL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HODJCHCAGDP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1636D950)
#define HODJCHCAGDP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1636DBE0)
#define HODJCHCAGDP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1636DB60)
#define HODJCHCAGDP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1636DC80)
#define HODJCHCAGDP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1636D910)
#define HODJCHCAGDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1636DC30)

inline static constexpr unsigned int HODJCHCAGDP_TypeDefinitionIndex = 14056;

class HODJCHCAGDP
{
public:
	::Il2CppArray<::FOHEBCKMCBL*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::CGBBGPMCALP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODJCHCAGDP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HODJCHCAGDP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HODJCHCAGDP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODJCHCAGDP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODJCHCAGDP_HLAKNAIHFME_OFFSET))(this);
	}

	::FOHEBCKMCBL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FOHEBCKMCBL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HODJCHCAGDP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
