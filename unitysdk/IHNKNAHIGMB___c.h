#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEKHCNLIPF;
namespace System { template <typename T> class Comparison_1; }

#define IHNKNAHIGMB___C_DADLJNBOGGL_OFFSET UNITYSDK_OFFSET(0x13C6E160)
#define IHNKNAHIGMB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C6E110)
#define IHNKNAHIGMB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13C6E150)

inline static constexpr unsigned int IHNKNAHIGMB___c_TypeDefinitionIndex = 69940;

class IHNKNAHIGMB___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::BEEKHCNLIPF*>** StaticGet___9__7_0()
	{
		return (::System::Comparison_1<::BEEKHCNLIPF*>**)Il2CppClass::FromTypeDefinitionIndex(IHNKNAHIGMB___c_TypeDefinitionIndex)->GetStaticField(0x43F50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IHNKNAHIGMB___c_TypeDefinitionIndex)->GetStaticField(0x43F58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHNKNAHIGMB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNKNAHIGMB___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DADLJNBOGGL(::BEEKHCNLIPF* GOGJODBCPHH, ::BEEKHCNLIPF* LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::BEEKHCNLIPF*, ::BEEKHCNLIPF*))((::PBYTE)hIl2Cpp + IHNKNAHIGMB___C_DADLJNBOGGL_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
