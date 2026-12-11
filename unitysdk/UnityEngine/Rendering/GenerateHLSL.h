#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/Rendering/PackingRules.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_GENERATEHLSL__CTOR_OFFSET UNITYSDK_OFFSET(0x14C78B20)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int GenerateHLSL_TypeDefinitionIndex = 54124;

	class GenerateHLSL : public ::System::Attribute
	{
	public:
		::System::String* sourcePath; // 0x10
		::System::Int32 paramDefinesStart; // 0x18
		::System::Boolean needSetters; // 0x1C
		::System::Boolean generateCBuffer; // 0x1D
		::System::Byte _padding0[0x2];
		::UnityEngine::Rendering::PackingRules packingRules; // 0x20
		::System::Int32 constantRegister; // 0x24
		::System::Boolean omitStructDeclaration; // 0x28
		::System::Boolean containsPackedFields; // 0x29
		::System::Boolean needAccessors; // 0x2A
		::System::Boolean needParamDebug; // 0x2B

		::System::Void _ctor(::UnityEngine::Rendering::PackingRules A14E71C173BD3834, ::System::Boolean FEA146DEF1E96C8F, ::System::Boolean EEC056C158B03CB5, ::System::Boolean B2E8395FA381AF7B, ::System::Int32 B68658F375CE3461, ::System::Boolean BFD554851CA63DEF, ::System::Boolean BB56F979D47AE7C4, ::System::Boolean FA92A4BE23A84D84, ::System::Int32 A299BFCD15F33AA3, ::System::String* F09D0AB7E4ED58F9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::PackingRules, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_GENERATEHLSL__CTOR_OFFSET))(this, A14E71C173BD3834, FEA146DEF1E96C8F, EEC056C158B03CB5, B2E8395FA381AF7B, B68658F375CE3461, BFD554851CA63DEF, BB56F979D47AE7C4, FA92A4BE23A84D84, A299BFCD15F33AA3, F09D0AB7E4ED58F9);
		}
	};
}
