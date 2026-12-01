#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_MONOANIMATIONCONTROLRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14F0B4D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoAnimationControlRenderer_TypeDefinitionIndex = 50229;

	class MonoAnimationControlRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::Renderer*>* targetRenderers; // 0x18
		::System::String* vectorPropertyKey; // 0x20
		::UnityEngine::Vector4 keyedVector; // 0x28
		::System::Int32 FGLBJPIODLJ; // 0x38
		::System::Byte _padding0[0x4];
		::System::String* vectorPropertyKey2; // 0x40
		::UnityEngine::Vector4 keyedVector2; // 0x48
		::System::Int32 HFGAFBONOGN; // 0x58
		::System::Byte _padding1[0x4];
		::System::String* floatPropertyKey; // 0x60
		::System::Single keyedFloat; // 0x68
		::System::Int32 HPOOPMMAOKP; // 0x6C
		::System::String* floatPropertyKey2; // 0x70
		::System::Single keyedFloat2; // 0x78
		::System::Int32 KHNKIOPBBED; // 0x7C
		::System::String* floatPropertyKey3; // 0x80
		::System::Single keyedFloat3; // 0x88
		::System::Int32 JEIGEMBOMCA; // 0x8C
		::System::String* floatPropertyKey4; // 0x90
		::System::Single keyedFloat4; // 0x98
		::System::Int32 CBIGBEFOJAI; // 0x9C
		::System::String* colorPropertyKey; // 0xA0
		::UnityEngine::Color keyedColor; // 0xA8
		::System::Int32 OFBBPCKKINO; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOANIMATIONCONTROLRENDERER__CTOR_OFFSET))(this);
		}
	};
}
