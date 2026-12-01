#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFFKPODBONK;

#define DFFKPODBONK___C_AKCODEELKGA_OFFSET UNITYSDK_OFFSET(0x21796300)
#define DFFKPODBONK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x217962B0)
#define DFFKPODBONK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x217962F0)

inline static constexpr unsigned int DFFKPODBONK___c_TypeDefinitionIndex = 18748;

class DFFKPODBONK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DFFKPODBONK___c_TypeDefinitionIndex)->GetStaticField(0x8640);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFFKPODBONK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFFKPODBONK___C__CTOR_OFFSET))(this);
	}

	::DFFKPODBONK* AKCODEELKGA()
	{
		return ((::DFFKPODBONK*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFFKPODBONK___C_AKCODEELKGA_OFFSET))(this);
	}
};
