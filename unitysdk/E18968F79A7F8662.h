#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedDictionary_2; }
namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG { class GameSceneResourceCfg; }

#define E18968F79A7F8662_A50C812CCEFFA71D_OFFSET UNITYSDK_OFFSET(0x86D2CE0)
#define E18968F79A7F8662_A99A80A53EBBF618_OFFSET UNITYSDK_OFFSET(0x86D3140)
#define E18968F79A7F8662_B1DC2B703E2080C5_OFFSET UNITYSDK_OFFSET(0x86D2AF0)
#define E18968F79A7F8662_B776D8CCDB9E0792_OFFSET UNITYSDK_OFFSET(0x86D2E80)
#define E18968F79A7F8662_E1C3365BF2D26701_OFFSET UNITYSDK_OFFSET(0x86D3380)
#define E18968F79A7F8662__CCTOR_OFFSET UNITYSDK_OFFSET(0x86D3070)

inline static constexpr unsigned int E18968F79A7F8662_TypeDefinitionIndex = 1990;

class E18968F79A7F8662 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameSceneCfg*>** StaticGet_B27BF48EA96CD777()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameSceneCfg*>**)Il2CppClass::FromTypeDefinitionIndex(E18968F79A7F8662_TypeDefinitionIndex)->GetStaticField(0x6418, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameSceneResourceCfg*>** StaticGet_A3A98F420E0F5687()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameSceneResourceCfg*>**)Il2CppClass::FromTypeDefinitionIndex(E18968F79A7F8662_TypeDefinitionIndex)->GetStaticField(0x6420, 2);
	}
	// static const ::System::String* AC1AB866790C3567; // 0x0
	// static const ::System::String* E8D753BC61BDC757; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E18968F79A7F8662__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::SortedDictionary_2<::System::UInt32, ::miHoYo::HYG::GameSceneResourceCfg*>* B1DC2B703E2080C5()
	{
		return ((::System::Collections::Generic::SortedDictionary_2<::System::UInt32, ::miHoYo::HYG::GameSceneResourceCfg*>*(*)())((::PBYTE)hIl2Cpp + E18968F79A7F8662_B1DC2B703E2080C5_OFFSET))();
	}

	static ::System::Void A50C812CCEFFA71D()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E18968F79A7F8662_A50C812CCEFFA71D_OFFSET))();
	}

	static ::System::Collections::Generic::SortedDictionary_2<::System::UInt32, ::miHoYo::HYG::GameSceneCfg*>* B776D8CCDB9E0792()
	{
		return ((::System::Collections::Generic::SortedDictionary_2<::System::UInt32, ::miHoYo::HYG::GameSceneCfg*>*(*)())((::PBYTE)hIl2Cpp + E18968F79A7F8662_B776D8CCDB9E0792_OFFSET))();
	}

	static ::miHoYo::HYG::GameSceneResourceCfg* A99A80A53EBBF618(::System::UInt32 F91819856C862CCF)
	{
		return ((::miHoYo::HYG::GameSceneResourceCfg*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + E18968F79A7F8662_A99A80A53EBBF618_OFFSET))(F91819856C862CCF);
	}

	static ::miHoYo::HYG::GameSceneCfg* E1C3365BF2D26701(::System::UInt32 F91819856C862CCF)
	{
		return ((::miHoYo::HYG::GameSceneCfg*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + E18968F79A7F8662_E1C3365BF2D26701_OFFSET))(F91819856C862CCF);
	}
};
