#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACNMPMCIJFM;
namespace System { template <typename T> class Predicate_1; }

#define BAEBJBDKHHA___C_DEJLOFMJMPO_OFFSET UNITYSDK_OFFSET(0x146E8160)
#define BAEBJBDKHHA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x146E8110)
#define BAEBJBDKHHA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x146E8150)

inline static constexpr unsigned int BAEBJBDKHHA___c_TypeDefinitionIndex = 69244;

class BAEBJBDKHHA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BAEBJBDKHHA___c_TypeDefinitionIndex)->GetStaticField(0x407E0);
	}
	static ::System::Predicate_1<::ACNMPMCIJFM*>** StaticGet___9__10_0()
	{
		return (::System::Predicate_1<::ACNMPMCIJFM*>**)Il2CppClass::FromTypeDefinitionIndex(BAEBJBDKHHA___c_TypeDefinitionIndex)->GetStaticField(0x407E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAEBJBDKHHA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEBJBDKHHA___C__CTOR_OFFSET))(this);
	}

	::System::Boolean DEJLOFMJMPO(::ACNMPMCIJFM* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::ACNMPMCIJFM*))((::PBYTE)hIl2Cpp + BAEBJBDKHHA___C_DEJLOFMJMPO_OFFSET))(this, CLNKAKKJGIA);
	}
};
