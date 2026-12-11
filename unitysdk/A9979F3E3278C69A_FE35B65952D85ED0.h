#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Localization/LocalizationFontConfig_UnicodeRangeConfig.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A9979F3E3278C69A_FE35B65952D85ED0_B2A0C7AA59B40518_OFFSET UNITYSDK_OFFSET(0xBFCF1C0)
#define A9979F3E3278C69A_FE35B65952D85ED0_E2C89172D7A39A5F_OFFSET UNITYSDK_OFFSET(0xBFCB220)
#define A9979F3E3278C69A_FE35B65952D85ED0__CTOR_OFFSET UNITYSDK_OFFSET(0xBFCB1C0)

inline static constexpr unsigned int A9979F3E3278C69A_FE35B65952D85ED0_TypeDefinitionIndex = 1228;

class A9979F3E3278C69A_FE35B65952D85ED0 : public ::System::Object
{
public:
	::System::String* BC2772C6F4507DEE; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* E0B9EB9E223315B1; // 0x18
	::System::String* E4F118C896D31A13; // 0x20

	::System::Void _ctor(::System::String* E4F118C896D31A13, ::System::String* BC2772C6F4507DEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_FE35B65952D85ED0__CTOR_OFFSET))(this, E4F118C896D31A13, BC2772C6F4507DEE);
	}

	::System::Void E2C89172D7A39A5F(::System::Collections::Generic::IList_1<::System::Object*>* EC65114A4D4DE218)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Object*>*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_FE35B65952D85ED0_E2C89172D7A39A5F_OFFSET))(this, EC65114A4D4DE218);
	}

	::System::Boolean B2A0C7AA59B40518(::miHoYo::HYG::Localization::LocalizationFontConfig_UnicodeRangeConfig AE6693C226071956)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationFontConfig_UnicodeRangeConfig))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_FE35B65952D85ED0_B2A0C7AA59B40518_OFFSET))(this, AE6693C226071956);
	}
};
