#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJFNBADIGKD.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET___C_LJPFBPPEIIK_OFFSET UNITYSDK_OFFSET(0x13340780)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13340730)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13340770)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigLockNearInMainCityTarget___c_TypeDefinitionIndex = 79551;

	class ConfigLockNearInMainCityTarget___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ConfigLockNearInMainCityTarget___c_TypeDefinitionIndex)->GetStaticField(0x36E40);
		}
		static ::System::Comparison_1<::DJFNBADIGKD>** StaticGet___9__13_0()
		{
			return (::System::Comparison_1<::DJFNBADIGKD>**)Il2CppClass::FromTypeDefinitionIndex(ConfigLockNearInMainCityTarget___c_TypeDefinitionIndex)->GetStaticField(0x36E48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET___C__CTOR_OFFSET))(this);
		}

		::System::Int32 LJPFBPPEIIK(::DJFNBADIGKD CLNKAKKJGIA, ::DJFNBADIGKD NOIBMFMJHLC)
		{
			return ((::System::Int32(*)(::PVOID, ::DJFNBADIGKD, ::DJFNBADIGKD))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARINMAINCITYTARGET___C_LJPFBPPEIIK_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
		}
	};
}
