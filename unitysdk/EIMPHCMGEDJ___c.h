#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPMDJLIFFLE;
class PKKBDBFEPHB;
namespace System { template <typename T1, typename T2> class Action_2; }

#define EIMPHCMGEDJ___C_NJMDHEFLNJM_OFFSET UNITYSDK_OFFSET(0x19F2C450)
#define EIMPHCMGEDJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19F2C400)
#define EIMPHCMGEDJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19F2C440)

inline static constexpr unsigned int EIMPHCMGEDJ___c_TypeDefinitionIndex = 43109;

class EIMPHCMGEDJ___c : public ::System::Object
{
public:
	static ::System::Action_2<::PKKBDBFEPHB*, ::NPMDJLIFFLE*>** StaticGet___9__5_0()
	{
		return (::System::Action_2<::PKKBDBFEPHB*, ::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(EIMPHCMGEDJ___c_TypeDefinitionIndex)->GetStaticField(0x50580);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EIMPHCMGEDJ___c_TypeDefinitionIndex)->GetStaticField(0x50588);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EIMPHCMGEDJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIMPHCMGEDJ___C__CTOR_OFFSET))(this);
	}

	::System::Void NJMDHEFLNJM(::PKKBDBFEPHB* PEJOMPJDBKG, ::NPMDJLIFFLE* ABDJEACMJNO)
	{
		return ((::System::Void(*)(::PVOID, ::PKKBDBFEPHB*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + EIMPHCMGEDJ___C_NJMDHEFLNJM_OFFSET))(this, PEJOMPJDBKG, ABDJEACMJNO);
	}
};
