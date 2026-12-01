#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIBFCODMFNO;

#define BIBFCODMFNO___C_OLENPLHHIBC_OFFSET UNITYSDK_OFFSET(0x20ED5AC0)
#define BIBFCODMFNO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20ED5A70)
#define BIBFCODMFNO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20ED5AB0)

inline static constexpr unsigned int BIBFCODMFNO___c_TypeDefinitionIndex = 18865;

class BIBFCODMFNO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BIBFCODMFNO___c_TypeDefinitionIndex)->GetStaticField(0x8510);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIBFCODMFNO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBFCODMFNO___C__CTOR_OFFSET))(this);
	}

	::BIBFCODMFNO* OLENPLHHIBC()
	{
		return ((::BIBFCODMFNO*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBFCODMFNO___C_OLENPLHHIBC_OFFSET))(this);
	}
};
