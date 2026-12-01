#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Func_1; }

#define AOGMKOGECDG___C_FJMBJEMCNIE_OFFSET UNITYSDK_OFFSET(0x17DB3260)
#define AOGMKOGECDG___C_NNEBHPMMJDO_OFFSET UNITYSDK_OFFSET(0x17DB3270)
#define AOGMKOGECDG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17DB3210)
#define AOGMKOGECDG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17DB3250)

inline static constexpr unsigned int AOGMKOGECDG___c_TypeDefinitionIndex = 65036;

class AOGMKOGECDG___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__36_23()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AOGMKOGECDG___c_TypeDefinitionIndex)->GetStaticField(0x407A0);
	}
	static ::System::Comparison_1<::System::Boolean>** StaticGet___9__54_0()
	{
		return (::System::Comparison_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AOGMKOGECDG___c_TypeDefinitionIndex)->GetStaticField(0x407A8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AOGMKOGECDG___c_TypeDefinitionIndex)->GetStaticField(0x407B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AOGMKOGECDG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGMKOGECDG___C__CTOR_OFFSET))(this);
	}

	::System::String* FJMBJEMCNIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGMKOGECDG___C_FJMBJEMCNIE_OFFSET))(this);
	}

	::System::Int32 NNEBHPMMJDO(::System::Boolean PCFDCCAFEGO, ::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AOGMKOGECDG___C_NNEBHPMMJDO_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
