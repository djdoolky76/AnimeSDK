#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMINDMOKKGC.h"
#include "unitysdk/System/Object.h"

class NHBBCOAPDDP;
namespace System { template <typename T1, typename T2> class Func_2; }

#define PLGIBCIADIN___C_NKOFCDLHAIB_OFFSET UNITYSDK_OFFSET(0x18E72290)
#define PLGIBCIADIN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E72240)
#define PLGIBCIADIN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18E72280)

inline static constexpr unsigned int PLGIBCIADIN___c_TypeDefinitionIndex = 87549;

class PLGIBCIADIN___c : public ::System::Object
{
public:
	static ::System::Func_2<::NHBBCOAPDDP*, ::DMINDMOKKGC>** StaticGet___9__2_0()
	{
		return (::System::Func_2<::NHBBCOAPDDP*, ::DMINDMOKKGC>**)Il2CppClass::FromTypeDefinitionIndex(PLGIBCIADIN___c_TypeDefinitionIndex)->GetStaticField(0x38B20);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PLGIBCIADIN___c_TypeDefinitionIndex)->GetStaticField(0x38B28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLGIBCIADIN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGIBCIADIN___C__CTOR_OFFSET))(this);
	}

	::DMINDMOKKGC NKOFCDLHAIB(::NHBBCOAPDDP* KONECGGDAJA)
	{
		return ((::DMINDMOKKGC(*)(::PVOID, ::NHBBCOAPDDP*))((::PBYTE)hIl2Cpp + PLGIBCIADIN___C_NKOFCDLHAIB_OFFSET))(this, KONECGGDAJA);
	}
};
