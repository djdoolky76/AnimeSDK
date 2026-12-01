#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define JBFPFOCONFF___C_EOEOOCJOLGL_OFFSET UNITYSDK_OFFSET(0x14C1BEA0)
#define JBFPFOCONFF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C1BE50)
#define JBFPFOCONFF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14C1BE90)

inline static constexpr unsigned int JBFPFOCONFF___c_TypeDefinitionIndex = 90874;

class JBFPFOCONFF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JBFPFOCONFF___c_TypeDefinitionIndex)->GetStaticField(0x46A10);
	}
	static ::System::Comparison_1<::System::Single>** StaticGet___9__25_0()
	{
		return (::System::Comparison_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(JBFPFOCONFF___c_TypeDefinitionIndex)->GetStaticField(0x46A18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBFPFOCONFF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFPFOCONFF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 EOEOOCJOLGL(::System::Single PCFDCCAFEGO, ::System::Single MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JBFPFOCONFF___C_EOEOOCJOLGL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
