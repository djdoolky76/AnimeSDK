#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KCBBGAEAOJJ.h"

class INNFEKCBKEJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EIIKHNMPDPA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18625D80)
#define EIIKHNMPDPA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18626010)
#define EIIKHNMPDPA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18625F90)
#define EIIKHNMPDPA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x186260B0)
#define EIIKHNMPDPA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18625D40)
#define EIIKHNMPDPA__CTOR_OFFSET UNITYSDK_OFFSET(0x18626060)

inline static constexpr unsigned int EIIKHNMPDPA_TypeDefinitionIndex = 9471;

class EIIKHNMPDPA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::INNFEKCBKEJ*>* LHGKCHCNPEH; // 0x28
	::KCBBGAEAOJJ KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIKHNMPDPA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIKHNMPDPA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EIIKHNMPDPA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIKHNMPDPA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIKHNMPDPA_HLAKNAIHFME_OFFSET))(this);
	}

	::INNFEKCBKEJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::INNFEKCBKEJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIIKHNMPDPA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
