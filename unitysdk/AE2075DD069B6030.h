#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A9709DBFAB2DE444.h"
#include "unitysdk/miHoYo/HYG/LucaHeartEffectApplyPhase.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System { class Object; }
namespace miHoYo::HYG { class OceanImplData; }
namespace miHoYo::HYG { class UGCOceanArtAsset; }

#define AE2075DD069B6030_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x9FE8860)
#define AE2075DD069B6030_E2C601763957671B_OFFSET UNITYSDK_OFFSET(0x9FE8850)
#define AE2075DD069B6030_EE398F9C78F4BA3E_OFFSET UNITYSDK_OFFSET(0x9FE8830)
#define AE2075DD069B6030_EF08EF6BD76E1379_OFFSET UNITYSDK_OFFSET(0x9FE8A80)
#define AE2075DD069B6030__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE8840)

inline static constexpr unsigned int AE2075DD069B6030_TypeDefinitionIndex = 23617;

class AE2075DD069B6030 : public ::A9709DBFAB2DE444
{
public:
	::System::Void _ctor(::miHoYo::HYG::OceanImplData* E4A8E8C10327E0AC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::OceanImplData*))((::PBYTE)hIl2Cpp + AE2075DD069B6030__CTOR_OFFSET))(this, E4A8E8C10327E0AC);
	}

	::System::Void EE398F9C78F4BA3E(::miHoYo::HYG::GameSceneAccessor BB578268137759BE, ::Il2CppArray<::System::Object*>* E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AE2075DD069B6030_EE398F9C78F4BA3E_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::LucaHeartEffectApplyPhase E2C601763957671B()
	{
		return ((::miHoYo::HYG::LucaHeartEffectApplyPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + AE2075DD069B6030_E2C601763957671B_OFFSET))(this);
	}

	::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::GameSceneAccessor F5F6F215B0F0D216, ::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AE2075DD069B6030_A8B27057BAA3CFC7_OFFSET))(this, F5F6F215B0F0D216, BA929416C83B74B3);
	}

	::System::Void EF08EF6BD76E1379(::miHoYo::HYG::GameSceneAccessor F5F6F215B0F0D216, ::System::Boolean F56452E267C241F0, ::miHoYo::HYG::UGCOceanArtAsset* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::System::Boolean, ::miHoYo::HYG::UGCOceanArtAsset*))((::PBYTE)hIl2Cpp + AE2075DD069B6030_EF08EF6BD76E1379_OFFSET))(this, F5F6F215B0F0D216, F56452E267C241F0, F01894C7D94557FD);
	}
};
