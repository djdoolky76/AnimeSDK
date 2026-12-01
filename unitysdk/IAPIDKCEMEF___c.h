#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOFLOALPNCG;
namespace System { template <typename T> class Action_1; }

#define IAPIDKCEMEF___C_OCMEOPFHPBO_OFFSET UNITYSDK_OFFSET(0x174104A0)
#define IAPIDKCEMEF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17410450)
#define IAPIDKCEMEF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17410490)

inline static constexpr unsigned int IAPIDKCEMEF___c_TypeDefinitionIndex = 50814;

class IAPIDKCEMEF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IAPIDKCEMEF___c_TypeDefinitionIndex)->GetStaticField(0x4B040);
	}
	static ::System::Action_1<::EOFLOALPNCG*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::EOFLOALPNCG*>**)Il2CppClass::FromTypeDefinitionIndex(IAPIDKCEMEF___c_TypeDefinitionIndex)->GetStaticField(0x4B048);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IAPIDKCEMEF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPIDKCEMEF___C__CTOR_OFFSET))(this);
	}

	::System::Void OCMEOPFHPBO(::EOFLOALPNCG* IENOHMHHEMA)
	{
		return ((::System::Void(*)(::PVOID, ::EOFLOALPNCG*))((::PBYTE)hIl2Cpp + IAPIDKCEMEF___C_OCMEOPFHPBO_OFFSET))(this, IENOHMHHEMA);
	}
};
