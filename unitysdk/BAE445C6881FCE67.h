#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EntityAudioConfig_EntitySfxType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class AudioManager; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Audio::Config { class EntityAudioConfig_EntitySfxData; }

#define BAE445C6881FCE67_A616F4458901C4E4_OFFSET UNITYSDK_OFFSET(0xD0CE790)
#define BAE445C6881FCE67_BA59C1EDDEF8B692_OFFSET UNITYSDK_OFFSET(0xD0CFB40)
#define BAE445C6881FCE67_EB99B45426F1B8FB_OFFSET UNITYSDK_OFFSET(0xD0CEE20)
#define BAE445C6881FCE67_ECC157ABD0C61C82_OFFSET UNITYSDK_OFFSET(0xD0CE860)
#define BAE445C6881FCE67_EEB27CF86BCBFAAB_OFFSET UNITYSDK_OFFSET(0xD0CF2B0)
#define BAE445C6881FCE67_F15E39CB0267F6CA_OFFSET UNITYSDK_OFFSET(0xD0CF770)
#define BAE445C6881FCE67_FFB86C725ABFD310_OFFSET UNITYSDK_OFFSET(0xD0CF020)
#define BAE445C6881FCE67__CCTOR_OFFSET UNITYSDK_OFFSET(0xD0CEFA0)

inline static constexpr unsigned int BAE445C6881FCE67_TypeDefinitionIndex = 17229;

class BAE445C6881FCE67 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::UInt32>*>** StaticGet_A3C7019C23F0D636()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(BAE445C6881FCE67_TypeDefinitionIndex)->GetStaticField(0x10638, 2);
	}
	static ::System::Boolean* StaticGet_E73097E83801D371()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BAE445C6881FCE67_TypeDefinitionIndex)->GetStaticField(0x918C, 1);
	}
	static ::System::Int32* StaticGet_AF38A4258EF8AE61()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BAE445C6881FCE67_TypeDefinitionIndex)->GetStaticField(0x9190, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAE445C6881FCE67__CCTOR_OFFSET))();
	}

	static ::System::Void A616F4458901C4E4()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAE445C6881FCE67_A616F4458901C4E4_OFFSET))();
	}

	static ::System::Void EB99B45426F1B8FB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAE445C6881FCE67_EB99B45426F1B8FB_OFFSET))();
	}

	static ::System::Void FFB86C725ABFD310(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + BAE445C6881FCE67_FFB86C725ABFD310_OFFSET))(FACD45542242DFC4);
	}

	static ::System::Boolean EEB27CF86BCBFAAB(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType ECE9087C6FE70EFA)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType))((::PBYTE)hIl2Cpp + BAE445C6881FCE67_EEB27CF86BCBFAAB_OFFSET))(EE32B1CCBFAD5A5B, ECE9087C6FE70EFA);
	}

	static ::System::Void F15E39CB0267F6CA(::miHoYo::HYG::Audio::AudioManager* F95DA8866036AD7F, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxData* BD898A92722B1C1E, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::UInt64 FACD45542242DFC4, ::System::Int32 ECBB38FD90D66ED5)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Audio::AudioManager*, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxData*, ::UnityEngine::GameObject*, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + BAE445C6881FCE67_F15E39CB0267F6CA_OFFSET))(F95DA8866036AD7F, BD898A92722B1C1E, BE688BEEBC74A929, FACD45542242DFC4, ECBB38FD90D66ED5);
	}

	static ::System::Void BA59C1EDDEF8B692(::System::UInt64 FACD45542242DFC4, ::System::Int32 ECBB38FD90D66ED5, ::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::System::UInt64, ::System::Int32, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + BAE445C6881FCE67_BA59C1EDDEF8B692_OFFSET))(FACD45542242DFC4, ECBB38FD90D66ED5, F01894C7D94557FD);
	}

	static ::System::Void ECC157ABD0C61C82()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAE445C6881FCE67_ECC157ABD0C61C82_OFFSET))();
	}
};
