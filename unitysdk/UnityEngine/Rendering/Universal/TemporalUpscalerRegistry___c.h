#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace UnityEngine::Rendering::Universal { class TemporalUpscaler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DBC570)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBC5B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY___C__GETFACTORY_B__1_0_OFFSET UNITYSDK_OFFSET(0x14DBC5C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TemporalUpscalerRegistry___c_TypeDefinitionIndex = 47674;

	class TemporalUpscalerRegistry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TemporalUpscalerRegistry___c_TypeDefinitionIndex)->GetStaticField(0x29430, 2);
		}
		static ::System::Func_1<::UnityEngine::Rendering::Universal::TemporalUpscaler*>** StaticGet___9__1_0()
		{
			return (::System::Func_1<::UnityEngine::Rendering::Universal::TemporalUpscaler*>**)Il2CppClass::FromTypeDefinitionIndex(TemporalUpscalerRegistry___c_TypeDefinitionIndex)->GetStaticField(0x29438, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::TemporalUpscaler* _GetFactory_b__1_0()
		{
			return ((::UnityEngine::Rendering::Universal::TemporalUpscaler*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALERREGISTRY___C__GETFACTORY_B__1_0_OFFSET))(this);
		}
	};
}
