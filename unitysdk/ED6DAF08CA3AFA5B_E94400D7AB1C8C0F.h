#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG { template <typename T> class DicKeyReader_1; }
namespace miHoYo::HYG { template <typename T> class DicKeyWriter_1; }

#define ED6DAF08CA3AFA5B_E94400D7AB1C8C0F_A6A90BE59A94A9B6_OFFSET UNITYSDK_OFFSET(0xAB47940)
#define ED6DAF08CA3AFA5B_E94400D7AB1C8C0F_B2E96FA506F62EDD_OFFSET UNITYSDK_OFFSET(0xAB47900)
#define ED6DAF08CA3AFA5B_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB478B0)
#define ED6DAF08CA3AFA5B_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xAB478F0)

inline static constexpr unsigned int ED6DAF08CA3AFA5B_E94400D7AB1C8C0F_TypeDefinitionIndex = 4227;

class ED6DAF08CA3AFA5B_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::ED6DAF08CA3AFA5B_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::ED6DAF08CA3AFA5B_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ED6DAF08CA3AFA5B_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB010, 2);
	}
	static ::miHoYo::HYG::DicKeyReader_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle>** StaticGet_AF76C516953F1601()
	{
		return (::miHoYo::HYG::DicKeyReader_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle>**)Il2CppClass::FromTypeDefinitionIndex(ED6DAF08CA3AFA5B_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB018, 2);
	}
	static ::miHoYo::HYG::DicKeyWriter_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle>** StaticGet_BAAD84232BC187C4()
	{
		return (::miHoYo::HYG::DicKeyWriter_1<::miHoYo::HYG::GameplayTasks::GameplayTaskHandle>**)Il2CppClass::FromTypeDefinitionIndex(ED6DAF08CA3AFA5B_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB020, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void B2E96FA506F62EDD(::miHoYo::HYG::RepSerializeContext* B097285C33364F72, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle B99E3E329319FAE1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_E94400D7AB1C8C0F_B2E96FA506F62EDD_OFFSET))(this, B097285C33364F72, B99E3E329319FAE1);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTaskHandle A6A90BE59A94A9B6(::miHoYo::HYG::RepSerializeContext* B097285C33364F72)
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTaskHandle(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED6DAF08CA3AFA5B_E94400D7AB1C8C0F_A6A90BE59A94A9B6_OFFSET))(this, B097285C33364F72);
	}
};
