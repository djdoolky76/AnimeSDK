#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Converter_2; }

#define JIIGLPPHOMA___C_JGGOCMGOHFA_OFFSET UNITYSDK_OFFSET(0x1770EB60)
#define JIIGLPPHOMA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1770EB10)
#define JIIGLPPHOMA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1770EB50)

inline static constexpr unsigned int JIIGLPPHOMA___c_TypeDefinitionIndex = 10574;

class JIIGLPPHOMA___c : public ::System::Object
{
public:
	static ::System::Converter_2<::System::String*, ::System::Int32>** StaticGet___9__3_0()
	{
		return (::System::Converter_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JIIGLPPHOMA___c_TypeDefinitionIndex)->GetStaticField(0x7970);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JIIGLPPHOMA___c_TypeDefinitionIndex)->GetStaticField(0x7978);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIIGLPPHOMA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIIGLPPHOMA___C__CTOR_OFFSET))(this);
	}

	::System::Int32 JGGOCMGOHFA(::System::String* CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JIIGLPPHOMA___C_JGGOCMGOHFA_OFFSET))(this, CLNKAKKJGIA);
	}
};
