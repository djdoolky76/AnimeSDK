#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGLKMBLGENB.h"
#include "unitysdk/System/Object.h"

#define IGIGLJGGNPH__CCTOR_OFFSET UNITYSDK_OFFSET(0x15C52040)
#define IGIGLJGGNPH__CTOR_OFFSET UNITYSDK_OFFSET(0x15C52020)

inline static constexpr unsigned int IGIGLJGGNPH_TypeDefinitionIndex = 89492;

class IGIGLJGGNPH : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_CEOGFLHFEIC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(IGIGLJGGNPH_TypeDefinitionIndex)->GetStaticField(0x10E00);
	}
	static ::System::Single* StaticGet_FAFKAPAAFND()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(IGIGLJGGNPH_TypeDefinitionIndex)->GetStaticField(0x10E04);
	}
	static ::System::Single* StaticGet_AKEMJBMHGLL()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(IGIGLJGGNPH_TypeDefinitionIndex)->GetStaticField(0x10E08);
	}
	::System::Single OMHJNHFNMEB; // 0x10
	::KGLKMBLGENB NOBEKKMMEFK; // 0x14
	::System::UInt32 KJCKDFFAKAL; // 0x18
	::System::Single KMMIKJBLMDD; // 0x1C
	::System::Boolean KLGOAGLPIOG; // 0x20
	::System::Boolean LIDGPEPMPDB; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIGLJGGNPH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGIGLJGGNPH__CCTOR_OFFSET))();
	}
};
