#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_EXCHANGECDKEYENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA833EA0)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA833EE0)
#define MIHOYO_HYG_EXCHANGECDKEYENTRY___C__REQUESTEXCHANGECDKEY_B__13_1_OFFSET UNITYSDK_OFFSET(0xA833EF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExchangeCdkeyEntry___c_TypeDefinitionIndex = 3182;

	class ExchangeCdkeyEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ExchangeCdkeyEntry___c_TypeDefinitionIndex)->GetStaticField(0xA9D8, 2);
		}
		static ::System::Action** StaticGet___9__13_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ExchangeCdkeyEntry___c_TypeDefinitionIndex)->GetStaticField(0xA9E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY___C__CTOR_OFFSET))(this);
		}

		::System::Void _RequestExchangeCdkey_b__13_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCHANGECDKEYENTRY___C__REQUESTEXCHANGECDKEY_B__13_1_OFFSET))(this);
		}
	};
}
