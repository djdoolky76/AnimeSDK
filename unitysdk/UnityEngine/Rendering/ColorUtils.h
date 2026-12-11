#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define UNITYENGINE_RENDERING_COLORUTILS_CIEXYTOLMS_OFFSET UNITYSDK_OFFSET(0x14CBE260)
#define UNITYENGINE_RENDERING_COLORUTILS_COLORBALANCETOLMSCOEFFS_OFFSET UNITYSDK_OFFSET(0x14CBE640)
#define UNITYENGINE_RENDERING_COLORUTILS_COMPUTEEV100FROMAVGLUMINANCE_OFFSET UNITYSDK_OFFSET(0x14CBE530)
#define UNITYENGINE_RENDERING_COLORUTILS_COMPUTEEV100_OFFSET UNITYSDK_OFFSET(0x14CBED70)
#define UNITYENGINE_RENDERING_COLORUTILS_COMPUTEISO_OFFSET UNITYSDK_OFFSET(0x14CBE4B0)
#define UNITYENGINE_RENDERING_COLORUTILS_CONVERTEV100TOEXPOSURE_OFFSET UNITYSDK_OFFSET(0x14CBE340)
#define UNITYENGINE_RENDERING_COLORUTILS_CONVERTEXPOSURETOEV100_OFFSET UNITYSDK_OFFSET(0x14CBE400)
#define UNITYENGINE_RENDERING_COLORUTILS_GET_LENSIMPERFECTIONEXPOSURESCALE_OFFSET UNITYSDK_OFFSET(0x14CBE3C0)
#define UNITYENGINE_RENDERING_COLORUTILS_LUMINANCE_OFFSET UNITYSDK_OFFSET(0x14CBE500)
#define UNITYENGINE_RENDERING_COLORUTILS_PREPARELIFTGAMMAGAIN_OFFSET UNITYSDK_OFFSET(0x14CBEA50)
#define UNITYENGINE_RENDERING_COLORUTILS_PREPARESHADOWSMIDTONESHIGHLIGHTS_OFFSET UNITYSDK_OFFSET(0x14CBE7E0)
#define UNITYENGINE_RENDERING_COLORUTILS_PREPARESPLITTONING_OFFSET UNITYSDK_OFFSET(0x14CBE5A0)
#define UNITYENGINE_RENDERING_COLORUTILS_STANDARDILLUMINANTY_OFFSET UNITYSDK_OFFSET(0x14CBE7B0)
#define UNITYENGINE_RENDERING_COLORUTILS_TOHEX_OFFSET UNITYSDK_OFFSET(0x14CBE2F0)
#define UNITYENGINE_RENDERING_COLORUTILS_TORGBA_OFFSET UNITYSDK_OFFSET(0x14CBE5E0)
#define UNITYENGINE_RENDERING_COLORUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CBEDD0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ColorUtils_TypeDefinitionIndex = 54374;

	class ColorUtils : public ::System::Object
	{
	public:
		static ::System::Single* StaticGet_s_LightMeterCalibrationConstant()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ColorUtils_TypeDefinitionIndex)->GetStaticField(0xAA54, 1);
		}
		static ::System::Single* StaticGet_s_LensAttenuation()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ColorUtils_TypeDefinitionIndex)->GetStaticField(0xAA58, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Vector3 CIExyToLMS(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_CIEXYTOLMS_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::UInt32 ToHex(::UnityEngine::Color A9CF98C4ADA39894)
		{
			return ((::System::UInt32(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_TOHEX_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Single ConvertEV100ToExposure(::System::Single B8C3133BF1F2BBC6)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_CONVERTEV100TOEXPOSURE_OFFSET))(B8C3133BF1F2BBC6);
		}

		static ::System::Single ConvertExposureToEV100(::System::Single EF074CC1D06B0518)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_CONVERTEXPOSURETOEV100_OFFSET))(EF074CC1D06B0518);
		}

		static ::System::Single ComputeISO(::System::Single B81115BD150F2B52, ::System::Single E3FA56BED36D27F6, ::System::Single B1B8B02B82CD49B2)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_COMPUTEISO_OFFSET))(B81115BD150F2B52, E3FA56BED36D27F6, B1B8B02B82CD49B2);
		}

		static ::System::Single Luminance(::UnityEngine::Color& E82EDB15B6C516A7)
		{
			return ((::System::Single(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_LUMINANCE_OFFSET))(E82EDB15B6C516A7);
		}

		static ::System::Single ComputeEV100FromAvgLuminance(::System::Single E3BE78D96D9F894D)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_COMPUTEEV100FROMAVGLUMINANCE_OFFSET))(E3BE78D96D9F894D);
		}

		static ::System::Single get_lensImperfectionExposureScale()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_GET_LENSIMPERFECTIONEXPOSURESCALE_OFFSET))();
		}

		static ::System::ValueTuple_2<::UnityEngine::Vector4, ::UnityEngine::Vector4> PrepareSplitToning(::UnityEngine::Vector4& AD754A6DB4A31D14, ::UnityEngine::Vector4& ADF76DF7F94A0A3C, ::System::Single B8AD09ADD181B2C1)
		{
			return ((::System::ValueTuple_2<::UnityEngine::Vector4, ::UnityEngine::Vector4>(*)(::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_PREPARESPLITTONING_OFFSET))(AD754A6DB4A31D14, ADF76DF7F94A0A3C, B8AD09ADD181B2C1);
		}

		static ::UnityEngine::Color ToRGBA(::System::UInt32 F3C2BA6839587B67)
		{
			return ((::UnityEngine::Color(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_TORGBA_OFFSET))(F3C2BA6839587B67);
		}

		static ::UnityEngine::Vector3 ColorBalanceToLMSCoeffs(::System::Single E62BA085E7C91311, ::System::Single B1BD931303BBAA6F)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_COLORBALANCETOLMSCOEFFS_OFFSET))(E62BA085E7C91311, B1BD931303BBAA6F);
		}

		static ::System::ValueTuple_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4> PrepareShadowsMidtonesHighlights(::UnityEngine::Vector4& AD754A6DB4A31D14, ::UnityEngine::Vector4& A75D1CF62F62F311, ::UnityEngine::Vector4& ADF76DF7F94A0A3C)
		{
			return ((::System::ValueTuple_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4>(*)(::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_PREPARESHADOWSMIDTONESHIGHLIGHTS_OFFSET))(AD754A6DB4A31D14, A75D1CF62F62F311, ADF76DF7F94A0A3C);
		}

		static ::System::ValueTuple_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4> PrepareLiftGammaGain(::UnityEngine::Vector4& F81D1EDEA06320BC, ::UnityEngine::Vector4& F9EA084383AE406C, ::UnityEngine::Vector4& FB4A700CBEF8C3FD)
		{
			return ((::System::ValueTuple_3<::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4>(*)(::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_PREPARELIFTGAMMAGAIN_OFFSET))(F81D1EDEA06320BC, F9EA084383AE406C, FB4A700CBEF8C3FD);
		}

		static ::System::Single StandardIlluminantY(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_STANDARDILLUMINANTY_OFFSET))(EFF1A49B2A0B062F);
		}

		static ::System::Single ComputeEV100(::System::Single B81115BD150F2B52, ::System::Single E3FA56BED36D27F6, ::System::Single E45C8414A70180E5)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORUTILS_COMPUTEEV100_OFFSET))(B81115BD150F2B52, E3FA56BED36D27F6, E45C8414A70180E5);
		}
	};
}
