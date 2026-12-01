#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCDBBADEHEN;

#define IFMNKCFDJJM___C_IFICALEABDF_OFFSET UNITYSDK_OFFSET(0x21471F10)
#define IFMNKCFDJJM___C_JEOBLELIKND_OFFSET UNITYSDK_OFFSET(0x21471EF0)
#define IFMNKCFDJJM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21471EA0)
#define IFMNKCFDJJM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x21471EE0)

inline static constexpr unsigned int IFMNKCFDJJM___c_TypeDefinitionIndex = 100483;

class IFMNKCFDJJM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IFMNKCFDJJM___c_TypeDefinitionIndex)->GetStaticField(0x56880);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFMNKCFDJJM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMNKCFDJJM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 JEOBLELIKND(::System::Int32 KMNMBHBFMAD, ::System::Int32 EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IFMNKCFDJJM___C_JEOBLELIKND_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}

	::System::Int32 IFICALEABDF(::HCDBBADEHEN* KMNMBHBFMAD, ::HCDBBADEHEN* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::HCDBBADEHEN*, ::HCDBBADEHEN*))((::PBYTE)hIl2Cpp + IFMNKCFDJJM___C_IFICALEABDF_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
