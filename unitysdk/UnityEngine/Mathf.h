#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

#define UNITYENGINE_MATHF_ABS_1_OFFSET UNITYSDK_OFFSET(0x15027EC0)
#define UNITYENGINE_MATHF_ABS_OFFSET UNITYSDK_OFFSET(0x15027DF0)
#define UNITYENGINE_MATHF_ACOS_OFFSET UNITYSDK_OFFSET(0x15027EF0)
#define UNITYENGINE_MATHF_APPROXIMATELY_OFFSET UNITYSDK_OFFSET(0x15028160)
#define UNITYENGINE_MATHF_ASIN_OFFSET UNITYSDK_OFFSET(0x15028AC0)
#define UNITYENGINE_MATHF_ATAN2_OFFSET UNITYSDK_OFFSET(0x15028220)
#define UNITYENGINE_MATHF_ATAN_OFFSET UNITYSDK_OFFSET(0x15028020)
#define UNITYENGINE_MATHF_CEILTOINT_OFFSET UNITYSDK_OFFSET(0x15028550)
#define UNITYENGINE_MATHF_CEIL_OFFSET UNITYSDK_OFFSET(0x150282D0)
#define UNITYENGINE_MATHF_CLAMP01_OFFSET UNITYSDK_OFFSET(0x15028A90)
#define UNITYENGINE_MATHF_CLAMPTOFLOAT_OFFSET UNITYSDK_OFFSET(0x15027FB0)
#define UNITYENGINE_MATHF_CLAMPTOINT_OFFSET UNITYSDK_OFFSET(0x15028FB0)
#define UNITYENGINE_MATHF_CLAMPTOUINT_OFFSET UNITYSDK_OFFSET(0x15028530)
#define UNITYENGINE_MATHF_CLAMP_1_OFFSET UNITYSDK_OFFSET(0x15029040)
#define UNITYENGINE_MATHF_CLAMP_OFFSET UNITYSDK_OFFSET(0x150283A0)
#define UNITYENGINE_MATHF_CORRELATEDCOLORTEMPERATURETORGB_INJECTED_OFFSET UNITYSDK_OFFSET(0x15028150)
#define UNITYENGINE_MATHF_CORRELATEDCOLORTEMPERATURETORGB_OFFSET UNITYSDK_OFFSET(0x15028250)
#define UNITYENGINE_MATHF_COS_OFFSET UNITYSDK_OFFSET(0x150285E0)
#define UNITYENGINE_MATHF_DELTAANGLE_OFFSET UNITYSDK_OFFSET(0x15028F50)
#define UNITYENGINE_MATHF_DISCARDLEASTSIGNIFICANTDECIMAL_OFFSET UNITYSDK_OFFSET(0x150283B0)
#define UNITYENGINE_MATHF_EXP_OFFSET UNITYSDK_OFFSET(0x150282E0)
#define UNITYENGINE_MATHF_FLOATTOHALF_OFFSET UNITYSDK_OFFSET(0x15028520)
#define UNITYENGINE_MATHF_FLOORTOINT_OFFSET UNITYSDK_OFFSET(0x15028FF0)
#define UNITYENGINE_MATHF_FLOOR_OFFSET UNITYSDK_OFFSET(0x15028010)
#define UNITYENGINE_MATHF_GAMMATOLINEARSPACE_OFFSET UNITYSDK_OFFSET(0x15028560)
#define UNITYENGINE_MATHF_GETNUMBEROFDECIMALSFORMINIMUMDIFFERENCE_OFFSET UNITYSDK_OFFSET(0x150281A0)
#define UNITYENGINE_MATHF_INVERSELERP_OFFSET UNITYSDK_OFFSET(0x150280A0)
#define UNITYENGINE_MATHF_ISPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x15028AB0)
#define UNITYENGINE_MATHF_LERPANGLE_OFFSET UNITYSDK_OFFSET(0x150284B0)
#define UNITYENGINE_MATHF_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x15028240)
#define UNITYENGINE_MATHF_LERP_OFFSET UNITYSDK_OFFSET(0x15027F10)
#define UNITYENGINE_MATHF_LINEARTOGAMMASPACE_OFFSET UNITYSDK_OFFSET(0x15027E00)
#define UNITYENGINE_MATHF_LOG10_OFFSET UNITYSDK_OFFSET(0x15027ED0)
#define UNITYENGINE_MATHF_LOG_1_OFFSET UNITYSDK_OFFSET(0x150280D0)
#define UNITYENGINE_MATHF_LOG_OFFSET UNITYSDK_OFFSET(0x15027E10)
#define UNITYENGINE_MATHF_MAX_1_OFFSET UNITYSDK_OFFSET(0x150281E0)
#define UNITYENGINE_MATHF_MAX_2_OFFSET UNITYSDK_OFFSET(0x150284A0)
#define UNITYENGINE_MATHF_MAX_OFFSET UNITYSDK_OFFSET(0x15027F40)
#define UNITYENGINE_MATHF_MIN_1_OFFSET UNITYSDK_OFFSET(0x15028FA0)
#define UNITYENGINE_MATHF_MIN_2_OFFSET UNITYSDK_OFFSET(0x15028FE0)
#define UNITYENGINE_MATHF_MIN_OFFSET UNITYSDK_OFFSET(0x15028570)
#define UNITYENGINE_MATHF_MOVETOWARDSANGLE_OFFSET UNITYSDK_OFFSET(0x15028300)
#define UNITYENGINE_MATHF_MOVETOWARDS_OFFSET UNITYSDK_OFFSET(0x15028F10)
#define UNITYENGINE_MATHF_NEXTPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x15028600)
#define UNITYENGINE_MATHF_PERLINNOISE_OFFSET UNITYSDK_OFFSET(0x150281D0)
#define UNITYENGINE_MATHF_PINGPONG_OFFSET UNITYSDK_OFFSET(0x15028040)
#define UNITYENGINE_MATHF_POW_OFFSET UNITYSDK_OFFSET(0x15028D50)
#define UNITYENGINE_MATHF_REPEAT_OFFSET UNITYSDK_OFFSET(0x150281F0)
#define UNITYENGINE_MATHF_ROUNDBASEDONMINIMUMDIFFERENCE_OFFSET UNITYSDK_OFFSET(0x15028B90)
#define UNITYENGINE_MATHF_ROUNDTOINT_OFFSET UNITYSDK_OFFSET(0x15028AE0)
#define UNITYENGINE_MATHF_ROUND_OFFSET UNITYSDK_OFFSET(0x15027D40)
#define UNITYENGINE_MATHF_SIGN_OFFSET UNITYSDK_OFFSET(0x15028080)
#define UNITYENGINE_MATHF_SIN_OFFSET UNITYSDK_OFFSET(0x150288D0)
#define UNITYENGINE_MATHF_SMOOTHDAMPANGLE_1_OFFSET UNITYSDK_OFFSET(0x150288F0)
#define UNITYENGINE_MATHF_SMOOTHDAMPANGLE_OFFSET UNITYSDK_OFFSET(0x15028610)
#define UNITYENGINE_MATHF_SMOOTHDAMP_1_OFFSET UNITYSDK_OFFSET(0x150287A0)
#define UNITYENGINE_MATHF_SMOOTHDAMP_OFFSET UNITYSDK_OFFSET(0x15028C10)
#define UNITYENGINE_MATHF_SMOOTHSTEP_OFFSET UNITYSDK_OFFSET(0x15028280)
#define UNITYENGINE_MATHF_SQRT_OFFSET UNITYSDK_OFFSET(0x15029000)
#define UNITYENGINE_MATHF_TAN_OFFSET UNITYSDK_OFFSET(0x15029020)
#define UNITYENGINE_MATHF__CCTOR_OFFSET UNITYSDK_OFFSET(0x150280F0)

namespace UnityEngine
{
	inline static constexpr unsigned int Mathf_TypeDefinitionIndex = 51932;

	struct alignas(4) Mathf
	{
		static ::System::Single* StaticGet_Epsilon()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(Mathf_TypeDefinitionIndex)->GetStaticField(0xF0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF__CCTOR_OFFSET))();
		}

		static ::System::Single Round(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_ROUND_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Single Abs(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_ABS_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Single LinearToGammaSpace(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_LINEARTOGAMMASPACE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Log(::System::Single F90DB48AA708249E, ::System::Single A1602CC9D020D358)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_LOG_OFFSET))(F90DB48AA708249E, A1602CC9D020D358);
		}

		static ::System::Int32 Abs_1(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_ABS_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Log10(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_LOG10_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Single Acos(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_ACOS_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Single Lerp(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_LERP_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}

		static ::System::Single Max(::Il2CppArray<::System::Single>* A9379432D16BBB8D)
		{
			return ((::System::Single(*)(::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_MAX_OFFSET))(A9379432D16BBB8D);
		}

		static ::System::Single ClampToFloat(::System::Double E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_CLAMPTOFLOAT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Floor(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_FLOOR_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Single Atan(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_ATAN_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Single PingPong(::System::Single E3528DD04464D710, ::System::Single A766843D968F3F74)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_PINGPONG_OFFSET))(E3528DD04464D710, A766843D968F3F74);
		}

		static ::System::Single Sign(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_SIGN_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Single InverseLerp(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_INVERSELERP_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E195662459BB85EA);
		}

		static ::System::Single Log_1(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_LOG_1_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Void CorrelatedColorTemperatureToRGB_Injected(::System::Single FC32E1F709343BF9, ::UnityEngine::Color& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::Single, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_CORRELATEDCOLORTEMPERATURETORGB_INJECTED_OFFSET))(FC32E1F709343BF9, B8B007D6F7F41854);
		}

		static ::System::Boolean Approximately(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_APPROXIMATELY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Int32 GetNumberOfDecimalsForMinimumDifference(::System::Double FC2C6D2EF88A38CD)
		{
			return ((::System::Int32(*)(::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_GETNUMBEROFDECIMALSFORMINIMUMDIFFERENCE_OFFSET))(FC2C6D2EF88A38CD);
		}

		static ::System::Single PerlinNoise(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_PERLINNOISE_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Int32 Max_1(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_MAX_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Single Repeat(::System::Single E3528DD04464D710, ::System::Single A766843D968F3F74)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_REPEAT_OFFSET))(E3528DD04464D710, A766843D968F3F74);
		}

		static ::System::Single Atan2(::System::Single B2FA2A8D8BA6CCE4, ::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_ATAN2_OFFSET))(B2FA2A8D8BA6CCE4, EFF1A49B2A0B062F);
		}

		static ::System::Single LerpUnclamped(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_LERPUNCLAMPED_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}

		static ::UnityEngine::Color CorrelatedColorTemperatureToRGB(::System::Single FC32E1F709343BF9)
		{
			return ((::UnityEngine::Color(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_CORRELATEDCOLORTEMPERATURETORGB_OFFSET))(FC32E1F709343BF9);
		}

		static ::System::Single SmoothStep(::System::Single F4191CE07968336A, ::System::Single F057CEE851D2D769, ::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_SMOOTHSTEP_OFFSET))(F4191CE07968336A, F057CEE851D2D769, E3528DD04464D710);
		}

		static ::System::Single Ceil(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_CEIL_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Single Exp(::System::Single BDB9F4A6F31EC6D2)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_EXP_OFFSET))(BDB9F4A6F31EC6D2);
		}

		static ::System::Single MoveTowardsAngle(::System::Single E8EE855F8FC58C4C, ::System::Single A729875DF9D84702, ::System::Single B10EA3E498674B9C)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_MOVETOWARDSANGLE_OFFSET))(E8EE855F8FC58C4C, A729875DF9D84702, B10EA3E498674B9C);
		}

		static ::System::Int32 Clamp(::System::Int32 E195662459BB85EA, ::System::Int32 B04B9FAB8C0083C9, ::System::Int32 BE5CF0C79E86B7E6)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_CLAMP_OFFSET))(E195662459BB85EA, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		static ::System::Double DiscardLeastSignificantDecimal(::System::Double EA22924C70403BEB)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_DISCARDLEASTSIGNIFICANTDECIMAL_OFFSET))(EA22924C70403BEB);
		}

		static ::System::Single Max_2(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_MAX_2_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Single LerpAngle(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_LERPANGLE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
		}

		static ::System::UInt16 FloatToHalf(::System::Single B46EDD121193FFAE)
		{
			return ((::System::UInt16(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_FLOATTOHALF_OFFSET))(B46EDD121193FFAE);
		}

		static ::System::UInt32 ClampToUInt(::System::Int64 E195662459BB85EA)
		{
			return ((::System::UInt32(*)(::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_CLAMPTOUINT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 CeilToInt(::System::Single F90DB48AA708249E)
		{
			return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_CEILTOINT_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Single GammaToLinearSpace(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_GAMMATOLINEARSPACE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Min(::Il2CppArray<::System::Single>* A9379432D16BBB8D)
		{
			return ((::System::Single(*)(::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_MIN_OFFSET))(A9379432D16BBB8D);
		}

		static ::System::Single Cos(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_COS_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Int32 NextPowerOfTwo(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_NEXTPOWEROFTWO_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single SmoothDampAngle(::System::Single E8EE855F8FC58C4C, ::System::Single A729875DF9D84702, ::System::Single& F7F07EB71BC48B14, ::System::Single EA151A69990C8ADB, ::System::Single B41E24263719792E, ::System::Single E137857F053F828C)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single&, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_SMOOTHDAMPANGLE_OFFSET))(E8EE855F8FC58C4C, A729875DF9D84702, F7F07EB71BC48B14, EA151A69990C8ADB, B41E24263719792E, E137857F053F828C);
		}

		static ::System::Single Sin(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_SIN_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Single SmoothDampAngle_1(::System::Single E8EE855F8FC58C4C, ::System::Single A729875DF9D84702, ::System::Single& F7F07EB71BC48B14, ::System::Single EA151A69990C8ADB)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_SMOOTHDAMPANGLE_1_OFFSET))(E8EE855F8FC58C4C, A729875DF9D84702, F7F07EB71BC48B14, EA151A69990C8ADB);
		}

		static ::System::Single Clamp01(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_CLAMP01_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean IsPowerOfTwo(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_ISPOWEROFTWO_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Asin(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_ASIN_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Int32 RoundToInt(::System::Single F90DB48AA708249E)
		{
			return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_ROUNDTOINT_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Double RoundBasedOnMinimumDifference(::System::Double B9E5463A3CD2155F, ::System::Double FC2C6D2EF88A38CD)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_ROUNDBASEDONMINIMUMDIFFERENCE_OFFSET))(B9E5463A3CD2155F, FC2C6D2EF88A38CD);
		}

		static ::System::Single SmoothDamp(::System::Single E8EE855F8FC58C4C, ::System::Single A729875DF9D84702, ::System::Single& F7F07EB71BC48B14, ::System::Single EA151A69990C8ADB)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_SMOOTHDAMP_OFFSET))(E8EE855F8FC58C4C, A729875DF9D84702, F7F07EB71BC48B14, EA151A69990C8ADB);
		}

		static ::System::Single Pow(::System::Single F90DB48AA708249E, ::System::Single A1602CC9D020D358)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_POW_OFFSET))(F90DB48AA708249E, A1602CC9D020D358);
		}

		static ::System::Single MoveTowards(::System::Single E8EE855F8FC58C4C, ::System::Single A729875DF9D84702, ::System::Single B10EA3E498674B9C)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_MOVETOWARDS_OFFSET))(E8EE855F8FC58C4C, A729875DF9D84702, B10EA3E498674B9C);
		}

		static ::System::Single DeltaAngle(::System::Single E8EE855F8FC58C4C, ::System::Single A729875DF9D84702)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_DELTAANGLE_OFFSET))(E8EE855F8FC58C4C, A729875DF9D84702);
		}

		static ::System::Single SmoothDamp_1(::System::Single E8EE855F8FC58C4C, ::System::Single A729875DF9D84702, ::System::Single& F7F07EB71BC48B14, ::System::Single EA151A69990C8ADB, ::System::Single B41E24263719792E, ::System::Single E137857F053F828C)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single&, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_SMOOTHDAMP_1_OFFSET))(E8EE855F8FC58C4C, A729875DF9D84702, F7F07EB71BC48B14, EA151A69990C8ADB, B41E24263719792E, E137857F053F828C);
		}

		static ::System::Int32 Min_1(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_MIN_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Int32 ClampToInt(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_CLAMPTOINT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Min_2(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_MIN_2_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Int32 FloorToInt(::System::Single F90DB48AA708249E)
		{
			return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_FLOORTOINT_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Single Sqrt(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_SQRT_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Single Tan(::System::Single F90DB48AA708249E)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_TAN_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Single Clamp_1(::System::Single E195662459BB85EA, ::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATHF_CLAMP_1_OFFSET))(E195662459BB85EA, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}
	};
}
