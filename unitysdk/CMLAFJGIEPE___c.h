#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define CMLAFJGIEPE___C_JMMFKFALCDC_OFFSET UNITYSDK_OFFSET(0x13249560)
#define CMLAFJGIEPE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13249510)
#define CMLAFJGIEPE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13249550)

inline static constexpr unsigned int CMLAFJGIEPE___c_TypeDefinitionIndex = 74953;

class CMLAFJGIEPE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CMLAFJGIEPE___c_TypeDefinitionIndex)->GetStaticField(0x3D780);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__2_1()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CMLAFJGIEPE___c_TypeDefinitionIndex)->GetStaticField(0x3D788);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CMLAFJGIEPE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLAFJGIEPE___C__CTOR_OFFSET))(this);
	}

	::System::String* JMMFKFALCDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMLAFJGIEPE___C_JMMFKFALCDC_OFFSET))(this);
	}
};
