#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace System { class Object; }

#define MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_BOEEMLCAPJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x883820)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadNestedListDelegate_BOEEMLCAPJJ_TypeDefinitionIndex = 91249;

	struct alignas(4) MonoGamepadNestedListDelegate_BOEEMLCAPJJ
	{
		::System::Int32 LFJHIDKGBDF; // 0x10
		::System::Int32 JCKPDADJEIF; // 0x14
		::System::Int32 DJBALKAHCPK; // 0x18
		::System::Boolean IFIIEDJLAIL; // 0x1C
		::System::Boolean GIEOEGGODIL; // 0x1D
		::System::Byte _padding0[0x2];
		::System::Single MCPADCBHLOJ; // 0x20
		::System::Single MEDEJMFIEED; // 0x24
		::System::Boolean KHAOBONAABH; // 0x28

		::System::Void _ctor(::MoleMole::MonoGamepadNestedListDelegate* ENIMNEAAHJB, ::MoleMole::MonoGamepadNestedListDelegate* KBHDKLKEMOO, ::System::Nullable_1<::System::Object*> NGNMNCHABCC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadNestedListDelegate*, ::MoleMole::MonoGamepadNestedListDelegate*, ::System::Nullable_1<::System::Object*>))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADNESTEDLISTDELEGATE_BOEEMLCAPJJ__CTOR_OFFSET))(this, ENIMNEAAHJB, KBHDKLKEMOO, NGNMNCHABCC);
		}
	};
}
