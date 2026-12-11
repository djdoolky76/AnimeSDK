#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class A31361E991C8D372;
namespace System { class String; }

#define AE5F1E74EB6617E7_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB0FB470)
#define AE5F1E74EB6617E7_ADE387D9A76ABEAB_OFFSET UNITYSDK_OFFSET(0xB0FB2D0)
#define AE5F1E74EB6617E7_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB0FB480)
#define AE5F1E74EB6617E7_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB0FB210)
#define AE5F1E74EB6617E7_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB0FB3C0)
#define AE5F1E74EB6617E7__CTOR_OFFSET UNITYSDK_OFFSET(0xB0FB3B0)

inline static constexpr unsigned int AE5F1E74EB6617E7_TypeDefinitionIndex = 6326;

class AE5F1E74EB6617E7 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::A31361E991C8D372* FA82FB331DBC7427; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE5F1E74EB6617E7__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE5F1E74EB6617E7_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void ADE387D9A76ABEAB(::System::String* F0AEDE923F33A101)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AE5F1E74EB6617E7_ADE387D9A76ABEAB_OFFSET))(this, F0AEDE923F33A101);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE5F1E74EB6617E7_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE5F1E74EB6617E7_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE5F1E74EB6617E7_B733EEAA29E5306F_OFFSET))(this);
	}
};
