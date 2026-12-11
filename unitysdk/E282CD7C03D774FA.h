#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class GameplayMixinConfig; }

#define E282CD7C03D774FA_A507A8809AD8FC74_OFFSET UNITYSDK_OFFSET(0xC963C00)
#define E282CD7C03D774FA_E329A10B76EA586F_OFFSET UNITYSDK_OFFSET(0xC964500)
#define E282CD7C03D774FA_E6DB3531AA0133C1_OFFSET UNITYSDK_OFFSET(0xC963890)
#define E282CD7C03D774FA_E70B9155043D227A_OFFSET UNITYSDK_OFFSET(0xC963B50)
#define E282CD7C03D774FA_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xC964410)
#define E282CD7C03D774FA_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC9637F0)
#define E282CD7C03D774FA_F322C0D366AB86E7_OFFSET UNITYSDK_OFFSET(0xC964120)
#define E282CD7C03D774FA_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC9641D0)
#define E282CD7C03D774FA__CTOR_OFFSET UNITYSDK_OFFSET(0xC964340)

inline static constexpr unsigned int E282CD7C03D774FA_TypeDefinitionIndex = 15003;

class E282CD7C03D774FA : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* ED95C890E3346F4C; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::GameplayMixinConfig*>* FC7FE145E0CDEFF2; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::List_1<::System::Type*>*>* EEEAA6CFA4C9AB9D; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E282CD7C03D774FA__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E282CD7C03D774FA_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void E70B9155043D227A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E282CD7C03D774FA_E70B9155043D227A_OFFSET))(this);
	}

	::System::UInt32 F322C0D366AB86E7(::miHoYo::HYG::Entities::GameplayMixinConfig* F060E33C3417F783)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayMixinConfig*))((::PBYTE)hIl2Cpp + E282CD7C03D774FA_F322C0D366AB86E7_OFFSET))(this, F060E33C3417F783);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E282CD7C03D774FA_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A507A8809AD8FC74()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E282CD7C03D774FA_A507A8809AD8FC74_OFFSET))(this);
	}

	::System::Void E6DB3531AA0133C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E282CD7C03D774FA_E6DB3531AA0133C1_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::GameplayMixinConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayMixinConfig*&))((::PBYTE)hIl2Cpp + E282CD7C03D774FA_E7693FED259C2328_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}

	::System::Boolean E329A10B76EA586F(::System::Type* F001312809ED3B48, ::System::Collections::Generic::List_1<::System::Type*>*& F750764AA6339393)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Collections::Generic::List_1<::System::Type*>*&))((::PBYTE)hIl2Cpp + E282CD7C03D774FA_E329A10B76EA586F_OFFSET))(this, F001312809ED3B48, F750764AA6339393);
	}
};
