#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::IO { class BinaryReader; }
namespace System::IO { class BinaryWriter; }

#define EA338EB77789164B_A93E61AA6ADFBEC2_B3A30BFC37AC7EFF_OFFSET UNITYSDK_OFFSET(0xCAEF6A0)
#define EA338EB77789164B_A93E61AA6ADFBEC2_EAB6ACA288D1008E_OFFSET UNITYSDK_OFFSET(0xCAEF5A0)
#define EA338EB77789164B_A93E61AA6ADFBEC2__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCAEF690)
#define EA338EB77789164B_A93E61AA6ADFBEC2__CTOR_OFFSET UNITYSDK_OFFSET(0xCAEF590)

namespace EA338EB77789164B
{
	inline static constexpr unsigned int A93E61AA6ADFBEC2_TypeDefinitionIndex = 15339;

	class A93E61AA6ADFBEC2
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA338EB77789164B_A93E61AA6ADFBEC2__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + EA338EB77789164B_A93E61AA6ADFBEC2__CTOR_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EAB6ACA288D1008E(::System::IO::BinaryWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::BinaryWriter*))((::PBYTE)hIl2Cpp + EA338EB77789164B_A93E61AA6ADFBEC2_EAB6ACA288D1008E_OFFSET))(this, B206610914361C19);
		}

		::System::Void B3A30BFC37AC7EFF(::System::IO::BinaryReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::BinaryReader*))((::PBYTE)hIl2Cpp + EA338EB77789164B_A93E61AA6ADFBEC2_B3A30BFC37AC7EFF_OFFSET))(this, E7463CBF5EA2F720);
		}
	};
}
