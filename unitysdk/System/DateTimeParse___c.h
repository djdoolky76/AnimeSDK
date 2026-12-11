#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class DateTimeParse_MatchNumberDelegate; }
namespace System { template <typename T> class Func_1; }

#define SYSTEM_DATETIMEPARSE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14167740)
#define SYSTEM_DATETIMEPARSE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14167780)
#define SYSTEM_DATETIMEPARSE___C__DOSTRICTPARSE_B__98_0_OFFSET UNITYSDK_OFFSET(0x14167790)

namespace System
{
	inline static constexpr unsigned int DateTimeParse___c_TypeDefinitionIndex = 41810;

	class DateTimeParse___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DateTimeParse___c_TypeDefinitionIndex)->GetStaticField(0x2C388, 2);
		}
		static ::System::Func_1<::System::Object*>** StaticGet___9__98_0()
		{
			return (::System::Func_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DateTimeParse___c_TypeDefinitionIndex)->GetStaticField(0x2C390, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE___C__CTOR_OFFSET))(this);
		}

		::System::DateTimeParse_MatchNumberDelegate* _DoStrictParse_b__98_0()
		{
			return ((::System::DateTimeParse_MatchNumberDelegate*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMEPARSE___C__DOSTRICTPARSE_B__98_0_OFFSET))(this);
		}
	};
}
