#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

#define DG_TWEENING_COLOR2_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0xD969DE0)
#define DG_TWEENING_COLOR2_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0xD96A980)
#define DG_TWEENING_COLOR2_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0xD969C20)
#define DG_TWEENING_COLOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xD96A490)

namespace DG::Tweening
{
	inline static constexpr unsigned int Color2_TypeDefinitionIndex = 58517;

	struct alignas(4) Color2
	{
		::UnityEngine::Color ca; // 0x10
		::UnityEngine::Color cb; // 0x20

		::System::Void _ctor(::UnityEngine::Color A82FC643D3DF32BC, ::UnityEngine::Color BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + DG_TWEENING_COLOR2__CTOR_OFFSET))(this, A82FC643D3DF32BC, BF13A1A710717AD3);
		}

		/*
		static ::DG::Tweening::Color2 op_Addition(::DG::Tweening::Color2 F462F3258057AC42, ::DG::Tweening::Color2 FC0F5E5C5A7EE448)
		{
			return ((::DG::Tweening::Color2(*)(::DG::Tweening::Color2, ::DG::Tweening::Color2))((::PBYTE)hIl2Cpp + DG_TWEENING_COLOR2_OP_ADDITION_OFFSET))(F462F3258057AC42, FC0F5E5C5A7EE448);
		}
		*/

		/*
		static ::DG::Tweening::Color2 op_Multiply(::DG::Tweening::Color2 F462F3258057AC42, ::System::Single F90DB48AA708249E)
		{
			return ((::DG::Tweening::Color2(*)(::DG::Tweening::Color2, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_COLOR2_OP_MULTIPLY_OFFSET))(F462F3258057AC42, F90DB48AA708249E);
		}
		*/

		/*
		static ::DG::Tweening::Color2 op_Subtraction(::DG::Tweening::Color2 F462F3258057AC42, ::DG::Tweening::Color2 FC0F5E5C5A7EE448)
		{
			return ((::DG::Tweening::Color2(*)(::DG::Tweening::Color2, ::DG::Tweening::Color2))((::PBYTE)hIl2Cpp + DG_TWEENING_COLOR2_OP_SUBTRACTION_OFFSET))(F462F3258057AC42, FC0F5E5C5A7EE448);
		}
		*/
	};
}
