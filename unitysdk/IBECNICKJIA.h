#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IBECNICKJIA__CCTOR_OFFSET UNITYSDK_OFFSET(0x17410970)

inline static constexpr unsigned int IBECNICKJIA_TypeDefinitionIndex = 41048;

class IBECNICKJIA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MALJBKHOLAD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IBECNICKJIA_TypeDefinitionIndex)->GetStaticField(0x55960);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IBECNICKJIA__CCTOR_OFFSET))();
	}
};
