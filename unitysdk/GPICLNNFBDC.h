#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKNOFCPEADK.h"

class KDBEJLAGGEE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GPICLNNFBDC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17FB2A20)
#define GPICLNNFBDC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17FB2BE0)
#define GPICLNNFBDC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17FB2BD0)
#define GPICLNNFBDC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17FB2C30)
#define GPICLNNFBDC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17FB29E0)
#define GPICLNNFBDC__CTOR_OFFSET UNITYSDK_OFFSET(0x17FB29C0)

inline static constexpr unsigned int GPICLNNFBDC_TypeDefinitionIndex = 13955;

class GPICLNNFBDC
{
public:
	::DKNOFCPEADK KCEHKENCMFF; // 0x20
	::Il2CppArray<::KDBEJLAGGEE*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPICLNNFBDC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPICLNNFBDC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GPICLNNFBDC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPICLNNFBDC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPICLNNFBDC_HLAKNAIHFME_OFFSET))(this);
	}

	::KDBEJLAGGEE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KDBEJLAGGEE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPICLNNFBDC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
