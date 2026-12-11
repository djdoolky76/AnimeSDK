#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/HDROutputUtils_Operation.h"
#include "unitysdk/UnityEngine/ColorGamut.h"
#include "unitysdk/UnityEngine/Rendering/ShaderKeywordSet.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define UNITYENGINE_RENDERING_HDROUTPUTUTILS_CONFIGUREHDROUTPUT_1_OFFSET UNITYSDK_OFFSET(0x14CC7A80)
#define UNITYENGINE_RENDERING_HDROUTPUTUTILS_CONFIGUREHDROUTPUT_2_OFFSET UNITYSDK_OFFSET(0x14CC7CD0)
#define UNITYENGINE_RENDERING_HDROUTPUTUTILS_CONFIGUREHDROUTPUT_3_OFFSET UNITYSDK_OFFSET(0x14CC8020)
#define UNITYENGINE_RENDERING_HDROUTPUTUTILS_CONFIGUREHDROUTPUT_OFFSET UNITYSDK_OFFSET(0x14CC7520)
#define UNITYENGINE_RENDERING_HDROUTPUTUTILS_GETCOLORENCODINGFORGAMUT_OFFSET UNITYSDK_OFFSET(0x14CC7910)
#define UNITYENGINE_RENDERING_HDROUTPUTUTILS_GETCOLORSPACEFORGAMUT_OFFSET UNITYSDK_OFFSET(0x14CC7730)
#define UNITYENGINE_RENDERING_HDROUTPUTUTILS_ISSHADERVARIANTVALID_OFFSET UNITYSDK_OFFSET(0x14CC7E70)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int HDROutputUtils_TypeDefinitionIndex = 54399;

	class HDROutputUtils : public ::System::Object
	{
	public:
		static ::System::Void ConfigureHDROutput(::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::ColorGamut F5BEF7915B0B6410, ::UnityEngine::Rendering::HDROutputUtils_Operation F36B899850034F1E)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::ColorGamut, ::UnityEngine::Rendering::HDROutputUtils_Operation))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HDROUTPUTUTILS_CONFIGUREHDROUTPUT_OFFSET))(B81365029BF3C26C, F5BEF7915B0B6410, F36B899850034F1E);
		}

		static ::System::Void ConfigureHDROutput_1(::UnityEngine::ComputeShader* FEC71A72ABAE3913, ::UnityEngine::ColorGamut F5BEF7915B0B6410, ::UnityEngine::Rendering::HDROutputUtils_Operation F36B899850034F1E)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeShader*, ::UnityEngine::ColorGamut, ::UnityEngine::Rendering::HDROutputUtils_Operation))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HDROUTPUTUTILS_CONFIGUREHDROUTPUT_1_OFFSET))(FEC71A72ABAE3913, F5BEF7915B0B6410, F36B899850034F1E);
		}

		static ::System::Void ConfigureHDROutput_2(::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::HDROutputUtils_Operation F36B899850034F1E)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::Rendering::HDROutputUtils_Operation))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HDROUTPUTUTILS_CONFIGUREHDROUTPUT_2_OFFSET))(B81365029BF3C26C, F36B899850034F1E);
		}

		static ::System::Boolean IsShaderVariantValid(::UnityEngine::Rendering::ShaderKeywordSet E48590A17AB781E1, ::System::Boolean EFFAB39E73E769B1)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::ShaderKeywordSet, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HDROUTPUTUTILS_ISSHADERVARIANTVALID_OFFSET))(E48590A17AB781E1, EFFAB39E73E769B1);
		}

		static ::System::Boolean GetColorSpaceForGamut(::UnityEngine::ColorGamut F5BEF7915B0B6410, ::System::Int32& F459D0CC6C00011B)
		{
			return ((::System::Boolean(*)(::UnityEngine::ColorGamut, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HDROUTPUTUTILS_GETCOLORSPACEFORGAMUT_OFFSET))(F5BEF7915B0B6410, F459D0CC6C00011B);
		}

		static ::System::Void ConfigureHDROutput_3(::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::ColorGamut F5BEF7915B0B6410)
		{
			return ((::System::Void(*)(::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::ColorGamut))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HDROUTPUTUTILS_CONFIGUREHDROUTPUT_3_OFFSET))(F1157D99D6AB4BDA, F5BEF7915B0B6410);
		}

		static ::System::Boolean GetColorEncodingForGamut(::UnityEngine::ColorGamut F5BEF7915B0B6410, ::System::Int32& AAB44AA58E7E984B)
		{
			return ((::System::Boolean(*)(::UnityEngine::ColorGamut, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HDROUTPUTUTILS_GETCOLORENCODINGFORGAMUT_OFFSET))(F5BEF7915B0B6410, AAB44AA58E7E984B);
		}
	};
}
