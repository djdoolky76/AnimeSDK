#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBAFLOAT__CCTOR_OFFSET UNITYSDK_OFFSET(0x152CCB60)
#define UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBAFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x152CCC00)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int ShaderInfoStorageRGBAFloat_TypeDefinitionIndex = 49240;

	class ShaderInfoStorageRGBAFloat
	{
	public:
		static ::System::Func_2<::UnityEngine::Color, ::UnityEngine::Color>** StaticGet_s_Convert()
		{
			return (::System::Func_2<::UnityEngine::Color, ::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(ShaderInfoStorageRGBAFloat_TypeDefinitionIndex)->GetStaticField(0x2BB70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBAFLOAT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 A6FFAC1D61599D03, ::System::Int32 EB77BF5F7B84434E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_SHADERINFOSTORAGERGBAFLOAT__CTOR_OFFSET))(this, A6FFAC1D61599D03, EB77BF5F7B84434E);
		}
	};
}
