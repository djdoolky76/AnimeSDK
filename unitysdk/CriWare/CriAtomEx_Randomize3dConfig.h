#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriAtomEx_Randomize3dCalcType.h"
#include "unitysdk/CriWare/CriAtomEx_Randomize3dParamType.h"
#include "unitysdk/System/ValueType.h"

#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CLEARCALCPARAMS_OFFSET UNITYSDK_OFFSET(0xD911680)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GETPARAMBYTYPE_OFFSET UNITYSDK_OFFSET(0xD9116E0)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER1_OFFSET UNITYSDK_OFFSET(0xD911320)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER2_OFFSET UNITYSDK_OFFSET(0xD911360)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER3_OFFSET UNITYSDK_OFFSET(0xD9113A0)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONTYPE_OFFSET UNITYSDK_OFFSET(0xD911310)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_FOLLOWSORIGINALSOURCE_OFFSET UNITYSDK_OFFSET(0xD911300)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_SETPARAMBYTYPE_OFFSET UNITYSDK_OFFSET(0xD9119A0)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD9115C0)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD8E9B90)
#define CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD9113E0)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomEx_Randomize3dConfig_TypeDefinitionIndex = 57315;

	struct alignas(8) CriAtomEx_Randomize3dConfig
	{
		// static const ::System::Int32 NumOfCalcParams = 0x3; // 0x0
		::System::Boolean followsOriginalSource; // 0x10
		::System::Byte _padding0[0x3];
		::CriWare::CriAtomEx_Randomize3dCalcType calculationType; // 0x14
		::Il2CppArray<::System::Single>* calculationParameters; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG__CTOR_OFFSET))(this, AB86B43DFE29D347, B767C25FFE5994C1);
		}

		::System::Void _ctor_1(::System::Boolean F21BE893FF9A6E98, ::CriWare::CriAtomEx_Randomize3dCalcType F7B53D582A671A9F, ::System::Single AB93684A7A97751E, ::System::Single E29EFD2335B6513F, ::System::Single FA4F9B188CA13D66)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::CriWare::CriAtomEx_Randomize3dCalcType, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG__CTOR_1_OFFSET))(this, F21BE893FF9A6E98, F7B53D582A671A9F, AB93684A7A97751E, E29EFD2335B6513F, FA4F9B188CA13D66);
		}

		::System::Void _ctor_2(::System::Int32 E7263C8A2410D91A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG__CTOR_2_OFFSET))(this, E7263C8A2410D91A);
		}

		::System::Boolean get_FollowsOriginalSource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_FOLLOWSORIGINALSOURCE_OFFSET))(this);
		}

		::CriWare::CriAtomEx_Randomize3dCalcType get_CalculationType()
		{
			return ((::CriWare::CriAtomEx_Randomize3dCalcType(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONTYPE_OFFSET))(this);
		}

		::System::Single get_CalculationParameter1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER1_OFFSET))(this);
		}

		::System::Single get_CalculationParameter2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER2_OFFSET))(this);
		}

		::System::Single get_CalculationParameter3()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GET_CALCULATIONPARAMETER3_OFFSET))(this);
		}

		::System::Void ClearCalcParams(::System::Single A5AF81E9805F39B5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_CLEARCALCPARAMS_OFFSET))(this, A5AF81E9805F39B5);
		}

		::System::Boolean GetParamByType(::CriWare::CriAtomEx_Randomize3dParamType E967AF15FE465E94, ::System::Single& EFA3397F142BB6BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::CriWare::CriAtomEx_Randomize3dParamType, ::System::Single&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_GETPARAMBYTYPE_OFFSET))(this, E967AF15FE465E94, EFA3397F142BB6BE);
		}

		::System::Boolean SetParamByType(::CriWare::CriAtomEx_Randomize3dParamType E967AF15FE465E94, ::System::Single EFA3397F142BB6BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::CriWare::CriAtomEx_Randomize3dParamType, ::System::Single))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_RANDOMIZE3DCONFIG_SETPARAMBYTYPE_OFFSET))(this, E967AF15FE465E94, EFA3397F142BB6BE);
		}
	};
}
