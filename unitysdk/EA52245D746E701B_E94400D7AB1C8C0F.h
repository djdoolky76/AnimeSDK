#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEmotionSetCfg.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG { class GameSceneResourceCfg; }

#define EA52245D746E701B_E94400D7AB1C8C0F_BA31E0D2D4CEE46E_OFFSET UNITYSDK_OFFSET(0x8665540)
#define EA52245D746E701B_E94400D7AB1C8C0F_F3DB9A8EC5681DFA_OFFSET UNITYSDK_OFFSET(0x86653F0)
#define EA52245D746E701B_E94400D7AB1C8C0F_FF3E0EA676F1B038_OFFSET UNITYSDK_OFFSET(0x8665560)
#define EA52245D746E701B_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x86653A0)
#define EA52245D746E701B_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x86653E0)

inline static constexpr unsigned int EA52245D746E701B_E94400D7AB1C8C0F_TypeDefinitionIndex = 346;

class EA52245D746E701B_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::EA52245D746E701B_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::EA52245D746E701B_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(EA52245D746E701B_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6228, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::GameSceneResourceCfg*, ::System::UInt32>** StaticGet_A7AEAE81ECC11FE9()
	{
		return (::System::Func_2<::miHoYo::HYG::GameSceneResourceCfg*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EA52245D746E701B_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6230, 2);
	}
	static ::System::Comparison_1<::miHoYo::HYG::ExcelData::BEmotionSetCfg>** StaticGet_EC627F5E31C236D2()
	{
		return (::System::Comparison_1<::miHoYo::HYG::ExcelData::BEmotionSetCfg>**)Il2CppClass::FromTypeDefinitionIndex(EA52245D746E701B_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6238, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::GameSceneCfg*, ::System::UInt32>** StaticGet_FD6ECEBC99C7F0AA()
	{
		return (::System::Func_2<::miHoYo::HYG::GameSceneCfg*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EA52245D746E701B_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6240, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA52245D746E701B_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA52245D746E701B_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 F3DB9A8EC5681DFA(::miHoYo::HYG::ExcelData::BEmotionSetCfg BF834F5665C88EA2, ::miHoYo::HYG::ExcelData::BEmotionSetCfg E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ExcelData::BEmotionSetCfg, ::miHoYo::HYG::ExcelData::BEmotionSetCfg))((::PBYTE)hIl2Cpp + EA52245D746E701B_E94400D7AB1C8C0F_F3DB9A8EC5681DFA_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	::System::UInt32 BA31E0D2D4CEE46E(::miHoYo::HYG::GameSceneResourceCfg* A9FF222B598023D1)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::GameSceneResourceCfg*))((::PBYTE)hIl2Cpp + EA52245D746E701B_E94400D7AB1C8C0F_BA31E0D2D4CEE46E_OFFSET))(this, A9FF222B598023D1);
	}

	::System::UInt32 FF3E0EA676F1B038(::miHoYo::HYG::GameSceneCfg* A9FF222B598023D1)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::GameSceneCfg*))((::PBYTE)hIl2Cpp + EA52245D746E701B_E94400D7AB1C8C0F_FF3E0EA676F1B038_OFFSET))(this, A9FF222B598023D1);
	}
};
