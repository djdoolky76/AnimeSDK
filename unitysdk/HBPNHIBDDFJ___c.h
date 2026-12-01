#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AEALBMMDIFE;
namespace System { template <typename T> class Comparison_1; }

#define HBPNHIBDDFJ___C_KOLJEBJFMPA_OFFSET UNITYSDK_OFFSET(0x188A67B0)
#define HBPNHIBDDFJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x188A6760)
#define HBPNHIBDDFJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x188A67A0)

inline static constexpr unsigned int HBPNHIBDDFJ___c_TypeDefinitionIndex = 64896;

class HBPNHIBDDFJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HBPNHIBDDFJ___c_TypeDefinitionIndex)->GetStaticField(0x51CD0);
	}
	static ::System::Comparison_1<::AEALBMMDIFE*>** StaticGet___9__34_0()
	{
		return (::System::Comparison_1<::AEALBMMDIFE*>**)Il2CppClass::FromTypeDefinitionIndex(HBPNHIBDDFJ___c_TypeDefinitionIndex)->GetStaticField(0x51CD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBPNHIBDDFJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPNHIBDDFJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 KOLJEBJFMPA(::AEALBMMDIFE* KMNMBHBFMAD, ::AEALBMMDIFE* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::AEALBMMDIFE*, ::AEALBMMDIFE*))((::PBYTE)hIl2Cpp + HBPNHIBDDFJ___C_KOLJEBJFMPA_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
