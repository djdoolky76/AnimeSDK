#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Nap/NapECS/ArchetypeComponentAccessor.h"

class FGJJJLBDCAA;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FGJJJLBDCAA_GFHHHLMIANH_CKAANPLAFID_OFFSET UNITYSDK_OFFSET(0x776B70)
#define FGJJJLBDCAA_GFHHHLMIANH_INVOKE_OFFSET UNITYSDK_OFFSET(0x776B60)
#define FGJJJLBDCAA_GFHHHLMIANH__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int FGJJJLBDCAA_GFHHHLMIANH_TypeDefinitionIndex = 90661;

struct alignas(8) FGJJJLBDCAA_GFHHHLMIANH
{
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::Il2CppArray<::Foundation::Unreal::FGameplayTagContainer>*>* DOJOAHCEOKA; // 0x10
	::FGJJJLBDCAA* PEJHMAJJIIL; // 0x18

	::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::Il2CppArray<::Foundation::Unreal::FGameplayTagContainer>*>* ODKKJDOJCMB, ::FGJJJLBDCAA* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::Il2CppArray<::Foundation::Unreal::FGameplayTagContainer>*>*, ::FGJJJLBDCAA*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_GFHHHLMIANH__CTOR_OFFSET))(this, ODKKJDOJCMB, FJMKJNLDGLJ);
	}

	::System::Void Invoke(::Nap::NapECS::ArchetypeComponentAccessor& COBAHGDNKEB)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::ArchetypeComponentAccessor&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_GFHHHLMIANH_INVOKE_OFFSET))(this, COBAHGDNKEB);
	}

	::System::Void CKAANPLAFID(::Nap::NapECS::ArchetypeComponentAccessor& COBAHGDNKEB)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::ArchetypeComponentAccessor&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_GFHHHLMIANH_CKAANPLAFID_OFFSET))(this, COBAHGDNKEB);
	}
};
