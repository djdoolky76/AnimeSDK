#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KOOAOJCBHLB;
namespace System { template <typename T1, typename T2> class Func_2; }

#define IDPLAEJEEFL___C_HCHNFAMDNEA_OFFSET UNITYSDK_OFFSET(0x13C5FEB0)
#define IDPLAEJEEFL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C5FE60)
#define IDPLAEJEEFL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13C5FEA0)

inline static constexpr unsigned int IDPLAEJEEFL___c_TypeDefinitionIndex = 70315;

class IDPLAEJEEFL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IDPLAEJEEFL___c_TypeDefinitionIndex)->GetStaticField(0x43F10);
	}
	static ::System::Func_2<::KOOAOJCBHLB*, ::System::UInt32>** StaticGet___9__2_0()
	{
		return (::System::Func_2<::KOOAOJCBHLB*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(IDPLAEJEEFL___c_TypeDefinitionIndex)->GetStaticField(0x43F18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDPLAEJEEFL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDPLAEJEEFL___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 HCHNFAMDNEA(::KOOAOJCBHLB* CLNKAKKJGIA)
	{
		return ((::System::UInt32(*)(::PVOID, ::KOOAOJCBHLB*))((::PBYTE)hIl2Cpp + IDPLAEJEEFL___C_HCHNFAMDNEA_OFFSET))(this, CLNKAKKJGIA);
	}
};
