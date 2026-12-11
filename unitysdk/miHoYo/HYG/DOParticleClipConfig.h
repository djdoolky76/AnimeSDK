#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/miHoYo/HYG/MultiAssetSelectMode.h"
#include "unitysdk/miHoYo/HYG/ParticleAnimationMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG { class ParticleAnimationClipDefine; }

#define MIHOYO_HYG_DOPARTICLECLIPCONFIG_GET__MULTIASSETSEMPTY_OFFSET UNITYSDK_OFFSET(0xB7B2F70)
#define MIHOYO_HYG_DOPARTICLECLIPCONFIG_GET__SHOWANIMATION_OFFSET UNITYSDK_OFFSET(0xB7B2E20)
#define MIHOYO_HYG_DOPARTICLECLIPCONFIG_GET__SHOWUSEHOLDABLECONFIGID_OFFSET UNITYSDK_OFFSET(0xB7B2CB0)
#define MIHOYO_HYG_DOPARTICLECLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7B2AD0)
#define MIHOYO_HYG_DOPARTICLECLIPCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0xB7B2ED0)
#define MIHOYO_HYG_DOPARTICLECLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_DURATION_OFFSET UNITYSDK_OFFSET(0xB7B2E30)
#define MIHOYO_HYG_DOPARTICLECLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_START_OFFSET UNITYSDK_OFFSET(0xB7B2980)
#define MIHOYO_HYG_DOPARTICLECLIPCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0xB7B2A30)
#define MIHOYO_HYG_DOPARTICLECLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B2CD0)
#define MIHOYO_HYG_DOPARTICLECLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7B2A20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DOParticleClipConfig_TypeDefinitionIndex = 8817;

	class DOParticleClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::ParticleAnimationClipDefine*>* animationPickers; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*>* multiAssets; // 0x40
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* assetPicker; // 0x48
		::miHoYo::HYG::MultiAssetSelectMode selectMode; // 0x50
		::miHoYo::HYG::ParticleAnimationMode animationMode; // 0x54
		::UnityEngine::Vector3 eulerOffset; // 0x58
		::System::Boolean useHoldableConfigId; // 0x64
		::System::Boolean isLoop; // 0x65
		::System::Boolean useParticleAnimation; // 0x66
		::System::Boolean playOnce; // 0x67
		::System::Boolean multiAssetMode; // 0x68
		::System::Boolean shouldSync; // 0x69
		::System::Boolean followSelfClipNormalizedTime; // 0x6A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single miHoYo_HYG_IDOActionBlockProvider_Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIPCONFIG_VALID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get__showUseHoldableConfigId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIPCONFIG_GET__SHOWUSEHOLDABLECONFIGID_OFFSET))(this);
		}

		::System::Boolean get__showAnimation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIPCONFIG_GET__SHOWANIMATION_OFFSET))(this);
		}

		::System::Single miHoYo_HYG_IDOActionBlockProvider_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_DURATION_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIPCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Boolean get__multiAssetsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOPARTICLECLIPCONFIG_GET__MULTIASSETSEMPTY_OFFSET))(this);
		}
	};
}
