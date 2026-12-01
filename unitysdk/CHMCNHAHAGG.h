#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLGMHEFKLCD.h"
#include "unitysdk/System/Object.h"

class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }

#define CHMCNHAHAGG_EIFBDBMDMAJ_OFFSET UNITYSDK_OFFSET(0x18F5F9F0)
#define CHMCNHAHAGG_GDHDJFNJIGL_OFFSET UNITYSDK_OFFSET(0x18F5FDA0)
#define CHMCNHAHAGG_KMFGEGFHKDH_OFFSET UNITYSDK_OFFSET(0x18F5FAF0)
#define CHMCNHAHAGG__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F5F9E0)

inline static constexpr unsigned int CHMCNHAHAGG_TypeDefinitionIndex = 80996;

class CHMCNHAHAGG : public ::System::Object
{
public:
	static ::HLGMHEFKLCD* StaticGet_OBNCMCNDHLN()
	{
		return (::HLGMHEFKLCD*)Il2CppClass::FromTypeDefinitionIndex(CHMCNHAHAGG_TypeDefinitionIndex)->GetStaticField(0xAE10);
	}
	static ::System::Boolean* StaticGet_ILPIKAFMGLI()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CHMCNHAHAGG_TypeDefinitionIndex)->GetStaticField(0xAE20);
	}
	static ::System::Int32* StaticGet_ELHLMLFNNCL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CHMCNHAHAGG_TypeDefinitionIndex)->GetStaticField(0xAE24);
	}
	// static const ::System::Single DCMMHMMHEOB; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHMCNHAHAGG__CCTOR_OFFSET))();
	}

	static ::System::Boolean EIFBDBMDMAJ(::HLGMHEFKLCD& HLLNAMDLAFI)
	{
		return ((::System::Boolean(*)(::HLGMHEFKLCD&))((::PBYTE)hIl2Cpp + CHMCNHAHAGG_EIFBDBMDMAJ_OFFSET))(HLLNAMDLAFI);
	}

	static ::System::Boolean KMFGEGFHKDH(::HLGMHEFKLCD& HLLNAMDLAFI)
	{
		return ((::System::Boolean(*)(::HLGMHEFKLCD&))((::PBYTE)hIl2Cpp + CHMCNHAHAGG_KMFGEGFHKDH_OFFSET))(HLLNAMDLAFI);
	}

	static ::System::Single GDHDJFNJIGL(::MoleMole::Battle::Entity* KBAKBLJCKMF, ::NPMDJLIFFLE* HFPALBLPPOO)
	{
		return ((::System::Single(*)(::MoleMole::Battle::Entity*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + CHMCNHAHAGG_GDHDJFNJIGL_OFFSET))(KBAKBLJCKMF, HFPALBLPPOO);
	}
};
