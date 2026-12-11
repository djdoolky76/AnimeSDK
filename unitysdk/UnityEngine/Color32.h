#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class IFormatProvider; }
namespace System { class String; }

#define UNITYENGINE_COLOR32_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x1505FC70)
#define UNITYENGINE_COLOR32_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x1505FD60)
#define UNITYENGINE_COLOR32_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1505FC00)
#define UNITYENGINE_COLOR32_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x1505F990)
#define UNITYENGINE_COLOR32_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1505F6C0)
#define UNITYENGINE_COLOR32__CTOR_OFFSET UNITYSDK_OFFSET(0x1505FBE0)

namespace UnityEngine
{
	inline static constexpr unsigned int Color32_TypeDefinitionIndex = 52287;

	struct alignas(4) Color32
	{
		::System::Int32 rgba; // 0x10
		::System::Byte r; // 0x10
		::System::Byte g; // 0x11
		::System::Byte b; // 0x12
		::System::Byte a; // 0x13

		::System::Void _ctor(::System::Byte AE218F7B6DB3A24C, ::System::Byte EFF8E71D90A1BC5E, ::System::Byte E127E220E7FA5ED0, ::System::Byte BF834F5665C88EA2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + UNITYENGINE_COLOR32__CTOR_OFFSET))(this, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0, BF834F5665C88EA2);
		}

		::System::String* ToString(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITYENGINE_COLOR32_TOSTRING_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_COLOR32_TOSTRING_1_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Color op_Implicit(::UnityEngine::Color32 A9CF98C4ADA39894)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Color32))((::PBYTE)hIl2Cpp + UNITYENGINE_COLOR32_OP_IMPLICIT_OFFSET))(A9CF98C4ADA39894);
		}
		*/

		/*
		static ::UnityEngine::Color32 LerpUnclamped(::UnityEngine::Color32 BF834F5665C88EA2, ::UnityEngine::Color32 E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::Color32(*)(::UnityEngine::Color32, ::UnityEngine::Color32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_COLOR32_LERPUNCLAMPED_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}
		*/

		/*
		static ::UnityEngine::Color32 op_Implicit_1(::UnityEngine::Color A9CF98C4ADA39894)
		{
			return ((::UnityEngine::Color32(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_COLOR32_OP_IMPLICIT_1_OFFSET))(A9CF98C4ADA39894);
		}
		*/
	};
}
