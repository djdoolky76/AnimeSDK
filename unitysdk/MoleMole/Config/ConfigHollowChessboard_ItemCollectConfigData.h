#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ItemCollectEffectType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole::Config { class ConfigHollowChessboard_ItemCollectEffectConfig; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_ITEMCOLLECTCONFIGDATA_GETFADEOUTEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x1365FB20)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_ITEMCOLLECTCONFIGDATA_GETITEMCOLLECTEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0x1365FCF0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_ITEMCOLLECTCONFIGDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1365FFA0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_ITEMCOLLECTCONFIGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1365FEA0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowChessboard_ItemCollectConfigData_TypeDefinitionIndex = 88333;

	class ConfigHollowChessboard_ItemCollectConfigData : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_DEFAULT_KEY()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ConfigHollowChessboard_ItemCollectConfigData_TypeDefinitionIndex)->GetStaticField(0x11380);
		}
		::UnityEngine::AnimationCurve* ShadowDistanceCurve; // 0x10
		::UnityEngine::AnimationCurve* InitFlashWhiteEffectFadeOutCurve; // 0x18
		::UnityEngine::AnimationCurve* FinalFlashWhiteEffectFadeInCurve; // 0x20
		::UnityEngine::AnimationCurve* CollectCurve; // 0x28
		::UnityEngine::AnimationCurve* CollectFrameCurve; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* TVParticleConfigDic; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* ItemCollectLayerDistributeConfigs; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* EffectConfigDic; // 0x48
		::System::Collections::Generic::List_1<::System::Object*>* ItemCollectLayerConfigs; // 0x50
		::UnityEngine::AnimationCurve* BurstFrameCurve; // 0x58
		::UnityEngine::AnimationCurve* ShadowOpacityCurve; // 0x60
		::UnityEngine::AnimationCurve* BurstCurve; // 0x68
		::System::Int32 AudioID; // 0x70
		::System::Single InitFlashWhiteEffectDuration; // 0x74
		::System::Single FinalParticlePlayAdvanceTime; // 0x78
		::UnityEngine::Vector2 CollectScaleBeginEnd; // 0x7C
		::System::Single FinalFlashWhiteEffectDuration; // 0x84
		::System::Int32 MaxParticleCountOnce; // 0x88
		::UnityEngine::Vector2 ShadowOpacityRange; // 0x8C
		::UnityEngine::Vector2 InitFlashWhiteEffectBeginEnd; // 0x94
		::System::Int32 ParticlePoolInitSize; // 0x9C
		::System::Boolean EnableShadow; // 0xA0
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 BurstEllipseSizeRatio; // 0xA4
		::UnityEngine::Vector2 ShadowDistanceRange; // 0xAC
		::UnityEngine::Vector2 BurstScaleBeginEnd; // 0xB4
		::System::Single ShadowAngle; // 0xBC
		::UnityEngine::Vector2 FinalFlashWhiteEffectBeginEnd; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_ITEMCOLLECTCONFIGDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_ITEMCOLLECTCONFIGDATA__CCTOR_OFFSET))();
		}

		::MoleMole::ItemCollectEffectType GetFadeOutEffectType(::System::Int32 itemId)
		{
			return ((::MoleMole::ItemCollectEffectType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_ITEMCOLLECTCONFIGDATA_GETFADEOUTEFFECTTYPE_OFFSET))(this, itemId);
		}

		::MoleMole::Config::ConfigHollowChessboard_ItemCollectEffectConfig* GetItemCollectEffectConfig(::System::Int32 itemId)
		{
			return ((::MoleMole::Config::ConfigHollowChessboard_ItemCollectEffectConfig*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_ITEMCOLLECTCONFIGDATA_GETITEMCOLLECTEFFECTCONFIG_OFFSET))(this, itemId);
		}
	};
}
