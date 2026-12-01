#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NEKFOIHINDP;
namespace System { template <typename T> class Predicate_1; }

#define HOHLMBCCHFF___C_MMEJOICLCMP_OFFSET UNITYSDK_OFFSET(0x19CF02F0)
#define HOHLMBCCHFF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19CF02A0)
#define HOHLMBCCHFF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF02E0)

inline static constexpr unsigned int HOHLMBCCHFF___c_TypeDefinitionIndex = 40118;

class HOHLMBCCHFF___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::NEKFOIHINDP*>** StaticGet___9__18_0()
	{
		return (::System::Predicate_1<::NEKFOIHINDP*>**)Il2CppClass::FromTypeDefinitionIndex(HOHLMBCCHFF___c_TypeDefinitionIndex)->GetStaticField(0x4DBC0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HOHLMBCCHFF___c_TypeDefinitionIndex)->GetStaticField(0x4DBC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOHLMBCCHFF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHLMBCCHFF___C__CTOR_OFFSET))(this);
	}

	::System::Boolean MMEJOICLCMP(::NEKFOIHINDP* PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::NEKFOIHINDP*))((::PBYTE)hIl2Cpp + HOHLMBCCHFF___C_MMEJOICLCMP_OFFSET))(this, PCFDCCAFEGO);
	}
};
