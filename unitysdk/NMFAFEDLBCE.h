#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDMNNGBEKBE.h"

class CGGFOKEIJCB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NMFAFEDLBCE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDAB4F0)
#define NMFAFEDLBCE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDAB780)
#define NMFAFEDLBCE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDAB700)
#define NMFAFEDLBCE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EDAB7D0)
#define NMFAFEDLBCE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EDAB4B0)
#define NMFAFEDLBCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDAB460)

inline static constexpr unsigned int NMFAFEDLBCE_TypeDefinitionIndex = 9863;

class NMFAFEDLBCE
{
public:
	::Il2CppArray<::CGGFOKEIJCB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::GDMNNGBEKBE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFAFEDLBCE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFAFEDLBCE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NMFAFEDLBCE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFAFEDLBCE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFAFEDLBCE_HLAKNAIHFME_OFFSET))(this);
	}

	::CGGFOKEIJCB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CGGFOKEIJCB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMFAFEDLBCE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
