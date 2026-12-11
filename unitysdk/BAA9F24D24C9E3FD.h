#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F5F6072C905044A1.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/F1F685904B0FA58E.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BAA9F24D24C9E3FD_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xADF96B0)
#define BAA9F24D24C9E3FD_AD8227E3AE3A22F1_OFFSET UNITYSDK_OFFSET(0xADFA670)
#define BAA9F24D24C9E3FD_B4ACB2100D7E71B4_OFFSET UNITYSDK_OFFSET(0xADFA280)
#define BAA9F24D24C9E3FD_B708171B622F0F2C_OFFSET UNITYSDK_OFFSET(0xADFB140)
#define BAA9F24D24C9E3FD_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xADFA660)
#define BAA9F24D24C9E3FD_E99A9275B1D70B13_OFFSET UNITYSDK_OFFSET(0xADFAFF0)
#define BAA9F24D24C9E3FD_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xADFA330)
#define BAA9F24D24C9E3FD_ED682D3345EE1501_OFFSET UNITYSDK_OFFSET(0xADFA3E0)
#define BAA9F24D24C9E3FD_ED6F69CB4F362A75_OFFSET UNITYSDK_OFFSET(0xADF9980)
#define BAA9F24D24C9E3FD_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xADF96C0)
#define BAA9F24D24C9E3FD_F08E1DD407DA8F7E_OFFSET UNITYSDK_OFFSET(0xADF9760)
#define BAA9F24D24C9E3FD_F3EE4991F362E524_OFFSET UNITYSDK_OFFSET(0xADF9D40)
#define BAA9F24D24C9E3FD_F5B3939E112F4C21_OFFSET UNITYSDK_OFFSET(0xADFA150)
#define BAA9F24D24C9E3FD_F6A2F7781E3CF835_OFFSET UNITYSDK_OFFSET(0xADF9AB0)
#define BAA9F24D24C9E3FD_F8ADF17DEA9CAB58_OFFSET UNITYSDK_OFFSET(0xADFA8E0)
#define BAA9F24D24C9E3FD_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xADFAB70)
#define BAA9F24D24C9E3FD_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xADFB1F0)
#define BAA9F24D24C9E3FD_FE58195586688863_OFFSET UNITYSDK_OFFSET(0xADFACC0)
#define BAA9F24D24C9E3FD__CTOR_OFFSET UNITYSDK_OFFSET(0xADFAA90)

inline static constexpr unsigned int BAA9F24D24C9E3FD_TypeDefinitionIndex = 5276;

class BAA9F24D24C9E3FD : public ::F5F6072C905044A1
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Entities::Entity>* BF8287D6855A99FE; // 0xB0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* F0CDF40A1A3AAB00; // 0xB8
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*>* A821FB5FBE5441AE; // 0xC0
	::miHoYo::HYG::GameplayTags::GameplayTag E84DF9DEC6D36ABD; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void F08E1DD407DA8F7E(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*>* EB0B804EA741F8E0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*>*))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_F08E1DD407DA8F7E_OFFSET))(this, EB0B804EA741F8E0);
	}

	::System::Void ED6F69CB4F362A75(::F1F685904B0FA58E F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::F1F685904B0FA58E))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_ED6F69CB4F362A75_OFFSET))(this, F292D0538C50B485);
	}

	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*>* F3EE4991F362E524()
	{
		return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_F3EE4991F362E524_OFFSET))();
	}

	::System::Void F5B3939E112F4C21(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_F5B3939E112F4C21_OFFSET))(this, E27969A19E1584D0);
	}

	::System::Void B4ACB2100D7E71B4(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*>* EB0B804EA741F8E0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*>*))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_B4ACB2100D7E71B4_OFFSET))(this, EB0B804EA741F8E0);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void ED682D3345EE1501()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_ED682D3345EE1501_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity F8ADF17DEA9CAB58(::System::UInt32 A798D77589A1327C, ::System::String* EEA3E2B889B6419D)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_F8ADF17DEA9CAB58_OFFSET))(this, A798D77589A1327C, EEA3E2B889B6419D);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void FE58195586688863(::System::String* EEA3E2B889B6419D, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* E604AA7767861321)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_FE58195586688863_OFFSET))(this, EEA3E2B889B6419D, E604AA7767861321);
	}

	::System::Void F6A2F7781E3CF835(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* E604AA7767861321)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_F6A2F7781E3CF835_OFFSET))(this, E604AA7767861321);
	}

	::System::Void E99A9275B1D70B13(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* AA9D8161A5A048CE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_E99A9275B1D70B13_OFFSET))(this, E27969A19E1584D0, AA9D8161A5A048CE);
	}

	::System::Void B708171B622F0F2C(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* E2C95814F12E8910)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_B708171B622F0F2C_OFFSET))(this, E2C95814F12E8910);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void AD8227E3AE3A22F1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAA9F24D24C9E3FD_AD8227E3AE3A22F1_OFFSET))(this);
	}
};
