#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG { class GameSceneResourceCfg; }

#define E18968F79A7F8662_E94400D7AB1C8C0F_ADC38CD3CBE0BFE0_OFFSET UNITYSDK_OFFSET(0x86D3660)
#define E18968F79A7F8662_E94400D7AB1C8C0F_BBE0893F1CFD318A_OFFSET UNITYSDK_OFFSET(0x86D3600)
#define E18968F79A7F8662_E94400D7AB1C8C0F_E9BFAB4D61E7ACE1_OFFSET UNITYSDK_OFFSET(0x86D3620)
#define E18968F79A7F8662_E94400D7AB1C8C0F_FF49299D50F5FBB5_OFFSET UNITYSDK_OFFSET(0x86D3640)
#define E18968F79A7F8662_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x86D35B0)
#define E18968F79A7F8662_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x86D35F0)

inline static constexpr unsigned int E18968F79A7F8662_E94400D7AB1C8C0F_TypeDefinitionIndex = 1989;

class E18968F79A7F8662_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_2<::miHoYo::HYG::GameSceneCfg*, ::System::UInt32>** StaticGet_B9B4AFD98DBE41A3()
	{
		return (::System::Func_2<::miHoYo::HYG::GameSceneCfg*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(E18968F79A7F8662_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6428, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::GameSceneResourceCfg*, ::System::UInt32>** StaticGet_BC62781361A1C5B3()
	{
		return (::System::Func_2<::miHoYo::HYG::GameSceneResourceCfg*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(E18968F79A7F8662_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6430, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::GameSceneCfg*, ::System::UInt32>** StaticGet_A7621A080153E75A()
	{
		return (::System::Func_2<::miHoYo::HYG::GameSceneCfg*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(E18968F79A7F8662_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6438, 2);
	}
	static ::E18968F79A7F8662_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E18968F79A7F8662_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E18968F79A7F8662_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6440, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::GameSceneResourceCfg*, ::System::UInt32>** StaticGet_B9FEF8E155CF0626()
	{
		return (::System::Func_2<::miHoYo::HYG::GameSceneResourceCfg*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(E18968F79A7F8662_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6448, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E18968F79A7F8662_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E18968F79A7F8662_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::UInt32 BBE0893F1CFD318A(::miHoYo::HYG::GameSceneCfg* A9FF222B598023D1)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::GameSceneCfg*))((::PBYTE)hIl2Cpp + E18968F79A7F8662_E94400D7AB1C8C0F_BBE0893F1CFD318A_OFFSET))(this, A9FF222B598023D1);
	}

	::System::UInt32 E9BFAB4D61E7ACE1(::miHoYo::HYG::GameSceneResourceCfg* A9FF222B598023D1)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::GameSceneResourceCfg*))((::PBYTE)hIl2Cpp + E18968F79A7F8662_E94400D7AB1C8C0F_E9BFAB4D61E7ACE1_OFFSET))(this, A9FF222B598023D1);
	}

	::System::UInt32 FF49299D50F5FBB5(::miHoYo::HYG::GameSceneCfg* A9FF222B598023D1)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::GameSceneCfg*))((::PBYTE)hIl2Cpp + E18968F79A7F8662_E94400D7AB1C8C0F_FF49299D50F5FBB5_OFFSET))(this, A9FF222B598023D1);
	}

	::System::UInt32 ADC38CD3CBE0BFE0(::miHoYo::HYG::GameSceneResourceCfg* A9FF222B598023D1)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::GameSceneResourceCfg*))((::PBYTE)hIl2Cpp + E18968F79A7F8662_E94400D7AB1C8C0F_ADC38CD3CBE0BFE0_OFFSET))(this, A9FF222B598023D1);
	}
};
