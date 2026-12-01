#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAnimatorBeHitPriorities; }
namespace System { template <typename T> class Func_1; }

#define CANHLEPEGAH___C_IGGHGCAEBGO_OFFSET UNITYSDK_OFFSET(0x1B5793A0)
#define CANHLEPEGAH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B579350)
#define CANHLEPEGAH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B579390)

inline static constexpr unsigned int CANHLEPEGAH___c_TypeDefinitionIndex = 40832;

class CANHLEPEGAH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CANHLEPEGAH___c_TypeDefinitionIndex)->GetStaticField(0x48370);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigAnimatorBeHitPriorities*>** StaticGet___9__6_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigAnimatorBeHitPriorities*>**)Il2CppClass::FromTypeDefinitionIndex(CANHLEPEGAH___c_TypeDefinitionIndex)->GetStaticField(0x48378);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CANHLEPEGAH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANHLEPEGAH___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigAnimatorBeHitPriorities* IGGHGCAEBGO()
	{
		return ((::MoleMole::Config::ConfigAnimatorBeHitPriorities*(*)(::PVOID))((::PBYTE)hIl2Cpp + CANHLEPEGAH___C_IGGHGCAEBGO_OFFSET))(this);
	}
};
