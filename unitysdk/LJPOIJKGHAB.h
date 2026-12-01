#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LJPOIJKGHAB__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E5CEA0)

inline static constexpr unsigned int LJPOIJKGHAB_TypeDefinitionIndex = 46485;

class LJPOIJKGHAB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HFLIODCBFJE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LJPOIJKGHAB_TypeDefinitionIndex)->GetStaticField(0x49160);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJPOIJKGHAB__CCTOR_OFFSET))();
	}
};
