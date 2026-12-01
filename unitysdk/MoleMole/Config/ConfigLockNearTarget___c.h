#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJFNBADIGKD.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET___C_MLPPFFGAECA_OFFSET UNITYSDK_OFFSET(0x125B8C60)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x125B8C10)
#define MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x125B8C50)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigLockNearTarget___c_TypeDefinitionIndex = 57719;

	class ConfigLockNearTarget___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ConfigLockNearTarget___c_TypeDefinitionIndex)->GetStaticField(0x447E0);
		}
		static ::System::Comparison_1<::DJFNBADIGKD>** StaticGet___9__35_0()
		{
			return (::System::Comparison_1<::DJFNBADIGKD>**)Il2CppClass::FromTypeDefinitionIndex(ConfigLockNearTarget___c_TypeDefinitionIndex)->GetStaticField(0x447E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET___C__CTOR_OFFSET))(this);
		}

		::System::Int32 MLPPFFGAECA(::DJFNBADIGKD CLNKAKKJGIA, ::DJFNBADIGKD NOIBMFMJHLC)
		{
			return ((::System::Int32(*)(::PVOID, ::DJFNBADIGKD, ::DJFNBADIGKD))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLOCKNEARTARGET___C_MLPPFFGAECA_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
		}
	};
}
