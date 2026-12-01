#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class MKHONLOKEIJ;
namespace MoleMole::Battle { class Entity; }

#define JMECPLDOEIL_CAJPKNPIJOP_OFFSET UNITYSDK_OFFSET(0x18F1A6C0)
#define JMECPLDOEIL_CJHFFNKMHEG_OFFSET UNITYSDK_OFFSET(0x18F1AA80)
#define JMECPLDOEIL_EOOAPFNIKLF_OFFSET UNITYSDK_OFFSET(0x18F1AE50)
#define JMECPLDOEIL_PAEEMAPNBHA_OFFSET UNITYSDK_OFFSET(0x18F1B280)
#define JMECPLDOEIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F1A6B0)

inline static constexpr unsigned int JMECPLDOEIL_TypeDefinitionIndex = 95044;

class JMECPLDOEIL : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_FDMMEABHFCH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JMECPLDOEIL_TypeDefinitionIndex)->GetStaticField(0x10960);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMECPLDOEIL__CCTOR_OFFSET))();
	}

	static ::MoleMole::Battle::Entity* CAJPKNPIJOP(::System::UInt32 CHFGNCBBFPF)
	{
		return ((::MoleMole::Battle::Entity*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JMECPLDOEIL_CAJPKNPIJOP_OFFSET))(CHFGNCBBFPF);
	}

	static ::System::Nullable_1<::System::Object*> CJHFFNKMHEG(::System::UInt32 CHFGNCBBFPF, ::System::Int32 NGLHPGHIAAK)
	{
		return ((::System::Nullable_1<::System::Object*>(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + JMECPLDOEIL_CJHFFNKMHEG_OFFSET))(CHFGNCBBFPF, NGLHPGHIAAK);
	}

	static ::MKHONLOKEIJ* EOOAPFNIKLF(::System::Int32 NGLHPGHIAAK)
	{
		return ((::MKHONLOKEIJ*(*)(::System::Int32))((::PBYTE)hIl2Cpp + JMECPLDOEIL_EOOAPFNIKLF_OFFSET))(NGLHPGHIAAK);
	}

	static ::System::Boolean PAEEMAPNBHA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JMECPLDOEIL_PAEEMAPNBHA_OFFSET))();
	}
};
