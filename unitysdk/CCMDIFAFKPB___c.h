#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OBOAGFAKIDG;
namespace System { template <typename T> class Comparison_1; }

#define CCMDIFAFKPB___C_BPBEKOJOKLN_OFFSET UNITYSDK_OFFSET(0x1542DC20)
#define CCMDIFAFKPB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1542DBD0)
#define CCMDIFAFKPB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1542DC10)

inline static constexpr unsigned int CCMDIFAFKPB___c_TypeDefinitionIndex = 50864;

class CCMDIFAFKPB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CCMDIFAFKPB___c_TypeDefinitionIndex)->GetStaticField(0x32900);
	}
	static ::System::Comparison_1<::OBOAGFAKIDG*>** StaticGet___9__4_0()
	{
		return (::System::Comparison_1<::OBOAGFAKIDG*>**)Il2CppClass::FromTypeDefinitionIndex(CCMDIFAFKPB___c_TypeDefinitionIndex)->GetStaticField(0x32908);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCMDIFAFKPB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMDIFAFKPB___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BPBEKOJOKLN(::OBOAGFAKIDG* PCFDCCAFEGO, ::OBOAGFAKIDG* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::OBOAGFAKIDG*, ::OBOAGFAKIDG*))((::PBYTE)hIl2Cpp + CCMDIFAFKPB___C_BPBEKOJOKLN_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
