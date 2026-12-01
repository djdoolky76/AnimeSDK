#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Nap::NapECS { class EcsComponent; }
namespace System { template <typename T> class Predicate_1; }

#define IPHOCCPHGAM___C_IBDCFHIELAP_OFFSET UNITYSDK_OFFSET(0x160BE170)
#define IPHOCCPHGAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x160BE120)
#define IPHOCCPHGAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x160BE160)

inline static constexpr unsigned int IPHOCCPHGAM___c_TypeDefinitionIndex = 67732;

class IPHOCCPHGAM___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::Nap::NapECS::EcsComponent*>** StaticGet___9__6_0()
	{
		return (::System::Predicate_1<::Nap::NapECS::EcsComponent*>**)Il2CppClass::FromTypeDefinitionIndex(IPHOCCPHGAM___c_TypeDefinitionIndex)->GetStaticField(0x440C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IPHOCCPHGAM___c_TypeDefinitionIndex)->GetStaticField(0x440C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPHOCCPHGAM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHOCCPHGAM___C__CTOR_OFFSET))(this);
	}

	::System::Boolean IBDCFHIELAP(::Nap::NapECS::EcsComponent* GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsComponent*))((::PBYTE)hIl2Cpp + IPHOCCPHGAM___C_IBDCFHIELAP_OFFSET))(this, GOPGFMPGLAA);
	}
};
