#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIMarcelNameWidgetController; }
namespace System { template <typename T> class Predicate_1; }

#define OLBPLKMFCIP___C_NOLNFOFLBDB_OFFSET UNITYSDK_OFFSET(0x15E0FCA0)
#define OLBPLKMFCIP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E0FC50)
#define OLBPLKMFCIP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0FC90)

inline static constexpr unsigned int OLBPLKMFCIP___c_TypeDefinitionIndex = 80503;

class OLBPLKMFCIP___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::MoleMole::UIMarcelNameWidgetController*>** StaticGet___9__6_0()
	{
		return (::System::Predicate_1<::MoleMole::UIMarcelNameWidgetController*>**)Il2CppClass::FromTypeDefinitionIndex(OLBPLKMFCIP___c_TypeDefinitionIndex)->GetStaticField(0x3CBC0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OLBPLKMFCIP___c_TypeDefinitionIndex)->GetStaticField(0x3CBC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OLBPLKMFCIP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLBPLKMFCIP___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NOLNFOFLBDB(::MoleMole::UIMarcelNameWidgetController* FMEJGAHPNPM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIMarcelNameWidgetController*))((::PBYTE)hIl2Cpp + OLBPLKMFCIP___C_NOLNFOFLBDB_OFFSET))(this, FMEJGAHPNPM);
	}
};
