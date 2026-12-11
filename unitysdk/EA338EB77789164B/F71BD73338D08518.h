#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::IO { class BinaryReader; }
namespace System::IO { class BinaryWriter; }

#define EA338EB77789164B_F71BD73338D08518_B3A30BFC37AC7EFF_OFFSET UNITYSDK_OFFSET(0xAC6E420)
#define EA338EB77789164B_F71BD73338D08518_EAB6ACA288D1008E_OFFSET UNITYSDK_OFFSET(0xAC6E560)
#define EA338EB77789164B_F71BD73338D08518__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAC6E670)
#define EA338EB77789164B_F71BD73338D08518__CTOR_OFFSET UNITYSDK_OFFSET(0xAC6E550)

namespace EA338EB77789164B
{
	inline static constexpr unsigned int F71BD73338D08518_TypeDefinitionIndex = 4713;

	class F71BD73338D08518
	{
	public:
		::System::Void _ctor(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EA338EB77789164B_F71BD73338D08518__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA338EB77789164B_F71BD73338D08518__CTOR_1_OFFSET))(this);
		}

		::System::Void B3A30BFC37AC7EFF(::System::IO::BinaryReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::BinaryReader*))((::PBYTE)hIl2Cpp + EA338EB77789164B_F71BD73338D08518_B3A30BFC37AC7EFF_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Void EAB6ACA288D1008E(::System::IO::BinaryWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::BinaryWriter*))((::PBYTE)hIl2Cpp + EA338EB77789164B_F71BD73338D08518_EAB6ACA288D1008E_OFFSET))(this, B206610914361C19);
		}
	};
}
