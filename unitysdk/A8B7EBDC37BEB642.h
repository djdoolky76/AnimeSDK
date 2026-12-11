#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define A8B7EBDC37BEB642_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x89F0730)
#define A8B7EBDC37BEB642_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x89F0620)
#define A8B7EBDC37BEB642_FFB94E0372E1C646_OFFSET UNITYSDK_OFFSET(0x89F0560)
#define A8B7EBDC37BEB642__CTOR_OFFSET UNITYSDK_OFFSET(0x89F0610)

inline static constexpr unsigned int A8B7EBDC37BEB642_TypeDefinitionIndex = 20134;

class A8B7EBDC37BEB642 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8B7EBDC37BEB642__CTOR_OFFSET))(this);
	}

	::System::Void FFB94E0372E1C646(::System::UInt32 EF4CB2CFB7C5F6D8)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A8B7EBDC37BEB642_FFB94E0372E1C646_OFFSET))(this, EF4CB2CFB7C5F6D8);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8B7EBDC37BEB642_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8B7EBDC37BEB642_B733EEAA29E5306F_OFFSET))(this);
	}
};
