#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AtmosphereData_Atmosphere.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define ATMOSPHEREDATA_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x14F00080)
#define ATMOSPHEREDATA_RESET_OFFSET UNITYSDK_OFFSET(0x14EFFFD0)
#define ATMOSPHEREDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F000A0)
#define ATMOSPHEREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14F00050)

inline static constexpr unsigned int AtmosphereData_TypeDefinitionIndex = 48409;

class AtmosphereData : public ::UnityEngine::ScriptableObject
{
public:
	static ::System::Int32* StaticGet__absorptionDensity0ConstantTermId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0BC, 1);
	}
	static ::System::Int32* StaticGet__rayleighExponentialDistributionId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0C0, 1);
	}
	static ::System::Int32* StaticGet__mieAbsorptionId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0C4, 1);
	}
	static ::System::Int32* StaticGet__rayleighScatteringScaleId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0C8, 1);
	}
	static ::System::Int32* StaticGet__absorptionId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0CC, 1);
	}
	static ::System::Int32* StaticGet__absorptionExtinctionId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0D0, 1);
	}
	static ::System::Int32* StaticGet__mieDensityExpScaleId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0D4, 1);
	}
	static ::System::Int32* StaticGet__rayleighDensityExpScaleId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0D8, 1);
	}
	static ::System::Int32* StaticGet__groundAlbedoId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0DC, 1);
	}
	static ::System::Int32* StaticGet__lowerHemisphereColorId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0E0, 1);
	}
	static ::System::Int32* StaticGet__multiScatteringFactorId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0E4, 1);
	}
	static ::System::Int32* StaticGet__absorptionScaleId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0E8, 1);
	}
	static ::System::Int32* StaticGet__tentDistributionWidthId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0EC, 1);
	}
	static ::System::Int32* StaticGet__secondMieScatteringId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0F0, 1);
	}
	static ::System::Int32* StaticGet__tentDistributionTipValueId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0F4, 1);
	}
	static ::System::Int32* StaticGet__absorptionDensity1LinearTermId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0F8, 1);
	}
	static ::System::Int32* StaticGet__mieScatteringScaleId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC0FC, 1);
	}
	static ::System::Int32* StaticGet__mieAbsorptionScaleId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC100, 1);
	}
	static ::System::Int32* StaticGet__topRadiusKmId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC104, 1);
	}
	static ::System::Int32* StaticGet__bottomRadiusKmId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC108, 1);
	}
	static ::System::Int32* StaticGet__rayleighScatteringId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC10C, 1);
	}
	static ::System::Int32* StaticGet__mieAnisotropyId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC110, 1);
	}
	static ::System::Int32* StaticGet__absorptionDensity0LinearTermId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC114, 1);
	}
	static ::System::Int32* StaticGet__tentDistributionTipAltitudeId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC118, 1);
	}
	static ::System::Int32* StaticGet__mieScatteringId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC11C, 1);
	}
	static ::System::Int32* StaticGet__mieExponentialDistributionId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC120, 1);
	}
	static ::System::Int32* StaticGet__absorptionDensity0LayerWidthId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC124, 1);
	}
	static ::System::Int32* StaticGet__miePhaseGId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC128, 1);
	}
	static ::System::Int32* StaticGet__mieExtinctionId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC12C, 1);
	}
	static ::System::Int32* StaticGet__absorptionDensity1ConstantTermId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AtmosphereData_TypeDefinitionIndex)->GetStaticField(0xC130, 1);
	}
	::AtmosphereData_Atmosphere data; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATMOSPHEREDATA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ATMOSPHEREDATA__CCTOR_OFFSET))();
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ATMOSPHEREDATA_RESET_OFFSET))(this);
	}

	::System::Int32 get_Size()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ATMOSPHEREDATA_GET_SIZE_OFFSET))(this);
	}
};
