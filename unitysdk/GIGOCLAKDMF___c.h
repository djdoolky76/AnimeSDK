#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOLBMLIPGJM;
namespace System { template <typename T1, typename T2> class Func_2; }

#define GIGOCLAKDMF___C_NCANKFBNGML_OFFSET UNITYSDK_OFFSET(0x20BC8160)
#define GIGOCLAKDMF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20BC8110)
#define GIGOCLAKDMF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20BC8150)

inline static constexpr unsigned int GIGOCLAKDMF___c_TypeDefinitionIndex = 18804;

class GIGOCLAKDMF___c : public ::System::Object
{
public:
	static ::System::Func_2<::JOLBMLIPGJM*, ::System::Int32>** StaticGet___9__5_4()
	{
		return (::System::Func_2<::JOLBMLIPGJM*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GIGOCLAKDMF___c_TypeDefinitionIndex)->GetStaticField(0x81A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GIGOCLAKDMF___c_TypeDefinitionIndex)->GetStaticField(0x81A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIGOCLAKDMF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGOCLAKDMF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NCANKFBNGML(::JOLBMLIPGJM* CDJFDJJGELM)
	{
		return ((::System::Int32(*)(::PVOID, ::JOLBMLIPGJM*))((::PBYTE)hIl2Cpp + GIGOCLAKDMF___C_NCANKFBNGML_OFFSET))(this, CDJFDJJGELM);
	}
};
