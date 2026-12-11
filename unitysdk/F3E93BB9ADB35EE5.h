#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class B673D61514A85AAB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define F3E93BB9ADB35EE5_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCD94C70)
#define F3E93BB9ADB35EE5_A58DE97543F80A04_OFFSET UNITYSDK_OFFSET(0xCD94CF0)
#define F3E93BB9ADB35EE5_B708171B622F0F2C_OFFSET UNITYSDK_OFFSET(0xCD947D0)
#define F3E93BB9ADB35EE5_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCD94CE0)
#define F3E93BB9ADB35EE5_E2BD82BA66141877_OFFSET UNITYSDK_OFFSET(0xCD95070)
#define F3E93BB9ADB35EE5_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xCD94FC0)
#define F3E93BB9ADB35EE5_ED682D3345EE1501_OFFSET UNITYSDK_OFFSET(0xCD94880)
#define F3E93BB9ADB35EE5_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCD94660)
#define F3E93BB9ADB35EE5_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCD94EA0)
#define F3E93BB9ADB35EE5_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xCD94E90)
#define F3E93BB9ADB35EE5__CTOR_OFFSET UNITYSDK_OFFSET(0xCD94C80)

inline static constexpr unsigned int F3E93BB9ADB35EE5_TypeDefinitionIndex = 16230;

class F3E93BB9ADB35EE5 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::UInt32 A26BC0A5959EFFE3 = 0x65; // 0x0
	// static const ::System::Single A4F65F8B8DD02711; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* F0CDF40A1A3AAB00; // 0x58
	::B673D61514A85AAB* E6EB9752626060E0; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E93BB9ADB35EE5__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E93BB9ADB35EE5_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B708171B622F0F2C(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* E2C95814F12E8910)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + F3E93BB9ADB35EE5_B708171B622F0F2C_OFFSET))(this, E2C95814F12E8910);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E93BB9ADB35EE5_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E93BB9ADB35EE5_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::UInt32 A58DE97543F80A04(::System::String* EEA3E2B889B6419D)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F3E93BB9ADB35EE5_A58DE97543F80A04_OFFSET))(this, EEA3E2B889B6419D);
	}

	::System::Void ED682D3345EE1501()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E93BB9ADB35EE5_ED682D3345EE1501_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E93BB9ADB35EE5_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E93BB9ADB35EE5_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E93BB9ADB35EE5_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void E2BD82BA66141877(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* FCEE491E38ED1D65)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + F3E93BB9ADB35EE5_E2BD82BA66141877_OFFSET))(this, FCEE491E38ED1D65);
	}
};
