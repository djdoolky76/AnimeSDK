#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Nap::NapECS { class EcsComponent; }
namespace System { template <typename T> class Predicate_1; }

#define GPMPFEAAGKG___C_EEMDCABCGCH_OFFSET UNITYSDK_OFFSET(0x1460A840)
#define GPMPFEAAGKG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1460A7F0)
#define GPMPFEAAGKG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1460A830)

inline static constexpr unsigned int GPMPFEAAGKG___c_TypeDefinitionIndex = 42380;

class GPMPFEAAGKG___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::Nap::NapECS::EcsComponent*>** StaticGet___9__5_0()
	{
		return (::System::Predicate_1<::Nap::NapECS::EcsComponent*>**)Il2CppClass::FromTypeDefinitionIndex(GPMPFEAAGKG___c_TypeDefinitionIndex)->GetStaticField(0x46740);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GPMPFEAAGKG___c_TypeDefinitionIndex)->GetStaticField(0x46748);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPMPFEAAGKG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMPFEAAGKG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean EEMDCABCGCH(::Nap::NapECS::EcsComponent* GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::Nap::NapECS::EcsComponent*))((::PBYTE)hIl2Cpp + GPMPFEAAGKG___C_EEMDCABCGCH_OFFSET))(this, GOPGFMPGLAA);
	}
};
