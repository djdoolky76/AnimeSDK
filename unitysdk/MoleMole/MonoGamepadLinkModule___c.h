#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_MONOGAMEPADLINKMODULE___C_FPCBMLBHLKN_OFFSET UNITYSDK_OFFSET(0x13D24E30)
#define MOLEMOLE_MONOGAMEPADLINKMODULE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D24DE0)
#define MOLEMOLE_MONOGAMEPADLINKMODULE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13D24E20)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadLinkModule___c_TypeDefinitionIndex = 50881;

	class MonoGamepadLinkModule___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::Single>** StaticGet___9__133_0()
		{
			return (::System::Comparison_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(MonoGamepadLinkModule___c_TypeDefinitionIndex)->GetStaticField(0x46FB0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MonoGamepadLinkModule___c_TypeDefinitionIndex)->GetStaticField(0x46FB8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADLINKMODULE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADLINKMODULE___C__CTOR_OFFSET))(this);
		}

		::System::Int32 FPCBMLBHLKN(::System::Single PCFDCCAFEGO, ::System::Single MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADLINKMODULE___C_FPCBMLBHLKN_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
		}
	};
}
