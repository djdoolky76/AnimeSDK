#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DitherConfigSeparate; }
namespace System { template <typename T> class Func_1; }

#define PBNOBPAFFJJ___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x116E2140)
#define PBNOBPAFFJJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x116E20F0)
#define PBNOBPAFFJJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x116E2130)

inline static constexpr unsigned int PBNOBPAFFJJ___c_TypeDefinitionIndex = 64764;

class PBNOBPAFFJJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PBNOBPAFFJJ___c_TypeDefinitionIndex)->GetStaticField(0x53A30);
	}
	static ::System::Func_1<::MoleMole::DitherConfigSeparate*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::DitherConfigSeparate*>**)Il2CppClass::FromTypeDefinitionIndex(PBNOBPAFFJJ___c_TypeDefinitionIndex)->GetStaticField(0x53A38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBNOBPAFFJJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNOBPAFFJJ___C__CTOR_OFFSET))(this);
	}

	::MoleMole::DitherConfigSeparate* IMIGBAIBALI()
	{
		return ((::MoleMole::DitherConfigSeparate*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBNOBPAFFJJ___C_IMIGBAIBALI_OFFSET))(this);
	}
};
