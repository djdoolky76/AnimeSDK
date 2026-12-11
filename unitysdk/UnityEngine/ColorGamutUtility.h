#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ColorGamut.h"
#include "unitysdk/UnityEngine/ColorPrimaries.h"
#include "unitysdk/UnityEngine/TransferFunction.h"
#include "unitysdk/UnityEngine/WhitePoint.h"

#define UNITYENGINE_COLORGAMUTUTILITY_GETCOLORPRIMARIES_OFFSET UNITYSDK_OFFSET(0x15084250)
#define UNITYENGINE_COLORGAMUTUTILITY_GETTRANSFERFUNCTION_OFFSET UNITYSDK_OFFSET(0x15084270)
#define UNITYENGINE_COLORGAMUTUTILITY_GETWHITEPOINT_OFFSET UNITYSDK_OFFSET(0x15084260)

namespace UnityEngine
{
	inline static constexpr unsigned int ColorGamutUtility_TypeDefinitionIndex = 52658;

	class ColorGamutUtility : public ::System::Object
	{
	public:
		static ::UnityEngine::ColorPrimaries GetColorPrimaries(::UnityEngine::ColorGamut F5BEF7915B0B6410)
		{
			return ((::UnityEngine::ColorPrimaries(*)(::UnityEngine::ColorGamut))((::PBYTE)hIl2Cpp + UNITYENGINE_COLORGAMUTUTILITY_GETCOLORPRIMARIES_OFFSET))(F5BEF7915B0B6410);
		}

		static ::UnityEngine::WhitePoint GetWhitePoint(::UnityEngine::ColorGamut F5BEF7915B0B6410)
		{
			return ((::UnityEngine::WhitePoint(*)(::UnityEngine::ColorGamut))((::PBYTE)hIl2Cpp + UNITYENGINE_COLORGAMUTUTILITY_GETWHITEPOINT_OFFSET))(F5BEF7915B0B6410);
		}

		static ::UnityEngine::TransferFunction GetTransferFunction(::UnityEngine::ColorGamut F5BEF7915B0B6410)
		{
			return ((::UnityEngine::TransferFunction(*)(::UnityEngine::ColorGamut))((::PBYTE)hIl2Cpp + UNITYENGINE_COLORGAMUTUTILITY_GETTRANSFERFUNCTION_OFFSET))(F5BEF7915B0B6410);
		}
	};
}
