#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EENLLJDOJAH.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define KFMANACNDAG___C_GKICLOIBCED_OFFSET UNITYSDK_OFFSET(0x1C407E30)
#define KFMANACNDAG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C407DE0)
#define KFMANACNDAG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C407E20)

inline static constexpr unsigned int KFMANACNDAG___c_TypeDefinitionIndex = 62440;

class KFMANACNDAG___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::EENLLJDOJAH>** StaticGet___9__82_0()
	{
		return (::System::Comparison_1<::EENLLJDOJAH>**)Il2CppClass::FromTypeDefinitionIndex(KFMANACNDAG___c_TypeDefinitionIndex)->GetStaticField(0x48FA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KFMANACNDAG___c_TypeDefinitionIndex)->GetStaticField(0x48FA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFMANACNDAG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 GKICLOIBCED(::EENLLJDOJAH KMNMBHBFMAD, ::EENLLJDOJAH EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::EENLLJDOJAH, ::EENLLJDOJAH))((::PBYTE)hIl2Cpp + KFMANACNDAG___C_GKICLOIBCED_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
