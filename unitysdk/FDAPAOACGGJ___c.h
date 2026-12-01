#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DAIKKHJILIC;
namespace System { template <typename T> class Predicate_1; }

#define FDAPAOACGGJ___C_DFHACMJOIPB_OFFSET UNITYSDK_OFFSET(0x16CA04E0)
#define FDAPAOACGGJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16CA0490)
#define FDAPAOACGGJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16CA04D0)

inline static constexpr unsigned int FDAPAOACGGJ___c_TypeDefinitionIndex = 92968;

class FDAPAOACGGJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FDAPAOACGGJ___c_TypeDefinitionIndex)->GetStaticField(0x4F190);
	}
	static ::System::Predicate_1<::DAIKKHJILIC*>** StaticGet___9__2_0()
	{
		return (::System::Predicate_1<::DAIKKHJILIC*>**)Il2CppClass::FromTypeDefinitionIndex(FDAPAOACGGJ___c_TypeDefinitionIndex)->GetStaticField(0x4F198);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDAPAOACGGJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAPAOACGGJ___C__CTOR_OFFSET))(this);
	}

	::System::Boolean DFHACMJOIPB(::DAIKKHJILIC* JIAIBNOGAHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::DAIKKHJILIC*))((::PBYTE)hIl2Cpp + FDAPAOACGGJ___C_DFHACMJOIPB_OFFSET))(this, JIAIBNOGAHG);
	}
};
