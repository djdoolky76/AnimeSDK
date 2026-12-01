#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLDKOBFNPPI;
namespace System { template <typename T> class Comparison_1; }

#define GGDOLPDJJGC___C_IEFJBOBDONI_OFFSET UNITYSDK_OFFSET(0x13C149B0)
#define GGDOLPDJJGC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C14960)
#define GGDOLPDJJGC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13C149A0)

inline static constexpr unsigned int GGDOLPDJJGC___c_TypeDefinitionIndex = 94989;

class GGDOLPDJJGC___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::BLDKOBFNPPI*>** StaticGet___9__29_0()
	{
		return (::System::Comparison_1<::BLDKOBFNPPI*>**)Il2CppClass::FromTypeDefinitionIndex(GGDOLPDJJGC___c_TypeDefinitionIndex)->GetStaticField(0x530E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GGDOLPDJJGC___c_TypeDefinitionIndex)->GetStaticField(0x530E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGDOLPDJJGC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDOLPDJJGC___C__CTOR_OFFSET))(this);
	}

	::System::Int32 IEFJBOBDONI(::BLDKOBFNPPI* CLNKAKKJGIA, ::BLDKOBFNPPI* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::BLDKOBFNPPI*, ::BLDKOBFNPPI*))((::PBYTE)hIl2Cpp + GGDOLPDJJGC___C_IEFJBOBDONI_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
