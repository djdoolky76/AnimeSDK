#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define FKICMDHPGGE___C_PFEDNGIBDBJ_OFFSET UNITYSDK_OFFSET(0x15CE1FD0)
#define FKICMDHPGGE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CE1F80)
#define FKICMDHPGGE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15CE1FC0)

inline static constexpr unsigned int FKICMDHPGGE___c_TypeDefinitionIndex = 79729;

class FKICMDHPGGE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FKICMDHPGGE___c_TypeDefinitionIndex)->GetStaticField(0x40F20);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__4_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(FKICMDHPGGE___c_TypeDefinitionIndex)->GetStaticField(0x40F28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKICMDHPGGE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKICMDHPGGE___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath PFEDNGIBDBJ()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + FKICMDHPGGE___C_PFEDNGIBDBJ_OFFSET))(this);
	}
};
