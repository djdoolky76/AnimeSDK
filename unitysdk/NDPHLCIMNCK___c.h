#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class FeverConfig; }
namespace System { template <typename T> class Func_1; }

#define NDPHLCIMNCK___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x137C7920)
#define NDPHLCIMNCK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x137C78D0)
#define NDPHLCIMNCK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x137C7910)

inline static constexpr unsigned int NDPHLCIMNCK___c_TypeDefinitionIndex = 57519;

class NDPHLCIMNCK___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::FeverConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::FeverConfig*>**)Il2CppClass::FromTypeDefinitionIndex(NDPHLCIMNCK___c_TypeDefinitionIndex)->GetStaticField(0x49EC0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NDPHLCIMNCK___c_TypeDefinitionIndex)->GetStaticField(0x49EC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NDPHLCIMNCK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPHLCIMNCK___C__CTOR_OFFSET))(this);
	}

	::MoleMole::FeverConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::FeverConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPHLCIMNCK___C_IMIGBAIBALI_OFFSET))(this);
	}
};
