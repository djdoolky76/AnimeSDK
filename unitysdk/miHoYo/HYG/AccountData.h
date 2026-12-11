#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AccountAgeGroup.h"
#include "unitysdk/miHoYo/HYG/AccountAgeStatus.h"
#include "unitysdk/miHoYo/HYG/AccountAgeVerifyStatus.h"
#include "unitysdk/miHoYo/HYG/AccountChatPermission.h"
#include "unitysdk/miHoYo/HYG/AccountPermission.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_ACCOUNTDATA_DESTROY_OFFSET UNITYSDK_OFFSET(0x6540E90)
#define MIHOYO_HYG_ACCOUNTDATA_GET_CANPAY_OFFSET UNITYSDK_OFFSET(0x65406B0)
#define MIHOYO_HYG_ACCOUNTDATA_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x6540760)
#define MIHOYO_HYG_ACCOUNTDATA_GET_ISAGEGATECOUNTRY_OFFSET UNITYSDK_OFFSET(0x6540460)
#define MIHOYO_HYG_ACCOUNTDATA_GET_ISBRAZIL_OFFSET UNITYSDK_OFFSET(0x6540590)
#define MIHOYO_HYG_ACCOUNTDATA_GET_ISEUROPE_OFFSET UNITYSDK_OFFSET(0x65403E0)
#define MIHOYO_HYG_ACCOUNTDATA_GET_ISMINOR_OFFSET UNITYSDK_OFFSET(0x6540D90)
#define MIHOYO_HYG_ACCOUNTDATA_GET_ISUSUNDER13_OFFSET UNITYSDK_OFFSET(0x6540450)
#define MIHOYO_HYG_ACCOUNTDATA_GET_ISUS_OFFSET UNITYSDK_OFFSET(0x6540540)
#define MIHOYO_HYG_ACCOUNTDATA_ISAGEGATECOUNTRY_OFFSET UNITYSDK_OFFSET(0x65406C0)
#define MIHOYO_HYG_ACCOUNTDATA_ISBRAZIL_OFFSET UNITYSDK_OFFSET(0x6540DC0)
#define MIHOYO_HYG_ACCOUNTDATA_ISEUROPE_OFFSET UNITYSDK_OFFSET(0x65402F0)
#define MIHOYO_HYG_ACCOUNTDATA_ISUS_OFFSET UNITYSDK_OFFSET(0x65405E0)
#define MIHOYO_HYG_ACCOUNTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6540810)
#define MIHOYO_HYG_ACCOUNTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x65407F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AccountData_TypeDefinitionIndex = 30152;

	class AccountData : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::AccountData** StaticGet__instance()
		{
			return (::miHoYo::HYG::AccountData**)Il2CppClass::FromTypeDefinitionIndex(AccountData_TypeDefinitionIndex)->GetStaticField(0x151E0, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_EuropeCountryCodes()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AccountData_TypeDefinitionIndex)->GetStaticField(0x151E8, 2);
		}
		// static const ::System::UInt32 LrsagUSUnder13 = 0x1; // 0x0
		// static const ::System::String* USCountryCode; // 0x0
		// static const ::System::String* BrazilCountryCode; // 0x0
		::System::String* nickName; // 0x10
		::System::String* accountUid; // 0x18
		::System::String* token; // 0x20
		::System::String* currentCps; // 0x28
		::System::String* country; // 0x30
		::System::String* psnID; // 0x38
		::System::String* onlineID; // 0x40
		::System::String* deviceUUID; // 0x48
		::System::String* accountName; // 0x50
		::System::String* accountToken; // 0x58
		::miHoYo::HYG::AccountPermission allowAddFriend; // 0x60
		::miHoYo::HYG::AccountAgeStatus ageStatus; // 0x64
		::miHoYo::HYG::AccountChatPermission allowChat; // 0x68
		::miHoYo::HYG::AccountAgeVerifyStatus ageVerifyStatus; // 0x6C
		::System::UInt64 lastLoginTimestamp; // 0x70
		::miHoYo::HYG::AccountPermission allowUgc; // 0x78
		::System::UInt32 accountType; // 0x7C
		::miHoYo::HYG::AccountPermission allowAi; // 0x80
		::System::UInt32 userId; // 0x84
		::miHoYo::HYG::AccountAgeGroup ageGroup; // 0x88
		::System::Boolean needSetLoginTimeToNpcMemory; // 0x8C
		::System::Boolean isGuest; // 0x8D
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::AccountPermission allowPay; // 0x90
		::System::UInt32 lrsag; // 0x94

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean IsEurope()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA_ISEUROPE_OFFSET))(this);
		}

		::System::Boolean get_isUSUnder13()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA_GET_ISUSUNDER13_OFFSET))(this);
		}

		::System::Boolean get_isAgeGateCountry()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA_GET_ISAGEGATECOUNTRY_OFFSET))(this);
		}

		::System::Boolean IsUS()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA_ISUS_OFFSET))(this);
		}

		::System::Boolean get_canPay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA_GET_CANPAY_OFFSET))(this);
		}

		::System::Boolean IsAgeGateCountry()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA_ISAGEGATECOUNTRY_OFFSET))(this);
		}

		static ::miHoYo::HYG::AccountData* get_instance()
		{
			return ((::miHoYo::HYG::AccountData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA_GET_INSTANCE_OFFSET))();
		}

		::System::Boolean get_isMinor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA_GET_ISMINOR_OFFSET))(this);
		}

		::System::Boolean IsBrazil()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA_ISBRAZIL_OFFSET))(this);
		}

		::System::Boolean get_isEurope()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA_GET_ISEUROPE_OFFSET))(this);
		}

		::System::Boolean get_isBrazil()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA_GET_ISBRAZIL_OFFSET))(this);
		}

		::System::Boolean get_isUS()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA_GET_ISUS_OFFSET))(this);
		}

		static ::System::Void Destroy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACCOUNTDATA_DESTROY_OFFSET))();
		}
	};
}
