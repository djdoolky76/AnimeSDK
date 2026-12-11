#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class A49B01036C230953;
namespace Animancer { class AnimancerComponent; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class MdbComponent; }

#define B7CBE4E19028725F_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x98487E0)
#define B7CBE4E19028725F_B2F3FF3D1331D3B0_OFFSET UNITYSDK_OFFSET(0x98483A0)
#define B7CBE4E19028725F_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x9848570)
#define B7CBE4E19028725F_E08E7D5D1F169E65_OFFSET UNITYSDK_OFFSET(0x9848930)
#define B7CBE4E19028725F_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x9848620)
#define B7CBE4E19028725F_F42993A3F3C6DEEB_OFFSET UNITYSDK_OFFSET(0x9848A20)
#define B7CBE4E19028725F_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x98487F0)
#define B7CBE4E19028725F_FFCCF7594E7335E4_OFFSET UNITYSDK_OFFSET(0x9848170)
#define B7CBE4E19028725F__CTOR_OFFSET UNITYSDK_OFFSET(0x9848580)

inline static constexpr unsigned int B7CBE4E19028725F_TypeDefinitionIndex = 21816;

class B7CBE4E19028725F : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::UnityEngine::MdbComponent* B4944817CDD15EC5; // 0x58
	::A49B01036C230953* FCEA37D7985FFBB2; // 0x60
	::System::Collections::Generic::HashSet_1<::System::UInt64>* B15C48FFCBD24A91; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7CBE4E19028725F__CTOR_OFFSET))(this);
	}

	::System::Void FFCCF7594E7335E4(::Animancer::AnimancerComponent* AC6A9A98B835CDC8)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + B7CBE4E19028725F_FFCCF7594E7335E4_OFFSET))(this, AC6A9A98B835CDC8);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7CBE4E19028725F_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7CBE4E19028725F_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7CBE4E19028725F_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B2F3FF3D1331D3B0(::System::Single BDCDB88773321A98)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B7CBE4E19028725F_B2F3FF3D1331D3B0_OFFSET))(this, BDCDB88773321A98);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7CBE4E19028725F_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E08E7D5D1F169E65(::System::UInt64 FF234AD3F764F6AB, ::System::Single BDCDB88773321A98)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + B7CBE4E19028725F_E08E7D5D1F169E65_OFFSET))(this, FF234AD3F764F6AB, BDCDB88773321A98);
	}

	::System::Void F42993A3F3C6DEEB(::System::UInt64 FF234AD3F764F6AB, ::System::Single BDCDB88773321A98)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Single))((::PBYTE)hIl2Cpp + B7CBE4E19028725F_F42993A3F3C6DEEB_OFFSET))(this, FF234AD3F764F6AB, BDCDB88773321A98);
	}
};
