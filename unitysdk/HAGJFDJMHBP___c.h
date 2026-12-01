#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBAPLMBAJNP;
namespace System { template <typename T> class Action_1; }

#define HAGJFDJMHBP___C_IKEOGGPBPEA_OFFSET UNITYSDK_OFFSET(0x1754BDE0)
#define HAGJFDJMHBP___C_MELIKCBIKPF_OFFSET UNITYSDK_OFFSET(0x1754BE20)
#define HAGJFDJMHBP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1754BD90)
#define HAGJFDJMHBP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1754BDD0)

inline static constexpr unsigned int HAGJFDJMHBP___c_TypeDefinitionIndex = 68092;

class HAGJFDJMHBP___c : public ::System::Object
{
public:
	static ::System::Action_1<::PBAPLMBAJNP*>** StaticGet___9__2_0()
	{
		return (::System::Action_1<::PBAPLMBAJNP*>**)Il2CppClass::FromTypeDefinitionIndex(HAGJFDJMHBP___c_TypeDefinitionIndex)->GetStaticField(0x33BA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HAGJFDJMHBP___c_TypeDefinitionIndex)->GetStaticField(0x33BA8);
	}
	static ::System::Action_1<::PBAPLMBAJNP*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::PBAPLMBAJNP*>**)Il2CppClass::FromTypeDefinitionIndex(HAGJFDJMHBP___c_TypeDefinitionIndex)->GetStaticField(0x33BB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HAGJFDJMHBP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGJFDJMHBP___C__CTOR_OFFSET))(this);
	}

	::System::Void IKEOGGPBPEA(::PBAPLMBAJNP* CPHJGEPICCM)
	{
		return ((::System::Void(*)(::PVOID, ::PBAPLMBAJNP*))((::PBYTE)hIl2Cpp + HAGJFDJMHBP___C_IKEOGGPBPEA_OFFSET))(this, CPHJGEPICCM);
	}

	::System::Void MELIKCBIKPF(::PBAPLMBAJNP* CPHJGEPICCM)
	{
		return ((::System::Void(*)(::PVOID, ::PBAPLMBAJNP*))((::PBYTE)hIl2Cpp + HAGJFDJMHBP___C_MELIKCBIKPF_OFFSET))(this, CPHJGEPICCM);
	}
};
