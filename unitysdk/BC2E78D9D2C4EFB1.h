#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EntityAudioConfig_EntitySfxType.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EntityInteractiveAudioConfig_EntityInteractionType.h"
#include "unitysdk/miHoYo/HYG/Entities/AttachVideoMode.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/UnityEngine/Vector3.h"

class A31361E991C8D372;
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Audio::Config { class EntityAudioConfig_EntitySfxData; }

#define BC2E78D9D2C4EFB1_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0x9ABB290)
#define BC2E78D9D2C4EFB1_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x9ABDB30)
#define BC2E78D9D2C4EFB1_A2F8A584F649320F_OFFSET UNITYSDK_OFFSET(0x9ABC020)
#define BC2E78D9D2C4EFB1_A39776C75E7AE850_OFFSET UNITYSDK_OFFSET(0x9ABC3D0)
#define BC2E78D9D2C4EFB1_A3AB88BC31432F47_OFFSET UNITYSDK_OFFSET(0x9AB8E70)
#define BC2E78D9D2C4EFB1_A4F73B48E8CAED88_OFFSET UNITYSDK_OFFSET(0x9ABD1B0)
#define BC2E78D9D2C4EFB1_A77C2DE3715B1B66_OFFSET UNITYSDK_OFFSET(0x9ABD0E0)
#define BC2E78D9D2C4EFB1_A887CB9A0253495D_OFFSET UNITYSDK_OFFSET(0x9AB9A50)
#define BC2E78D9D2C4EFB1_A8C451D3954B1299_OFFSET UNITYSDK_OFFSET(0x9ABBE00)
#define BC2E78D9D2C4EFB1_ADED136AFF7A2290_OFFSET UNITYSDK_OFFSET(0x9ABBF50)
#define BC2E78D9D2C4EFB1_AE7EFA83DF826E5F_OFFSET UNITYSDK_OFFSET(0x9ABBAB0)
#define BC2E78D9D2C4EFB1_AFF9584E31DEFDF4_OFFSET UNITYSDK_OFFSET(0x9AB94B0)
#define BC2E78D9D2C4EFB1_B09C1A753EDEFCC5_OFFSET UNITYSDK_OFFSET(0x9ABA6C0)
#define BC2E78D9D2C4EFB1_B3F16CC2EDF7F712_OFFSET UNITYSDK_OFFSET(0x9ABB2A0)
#define BC2E78D9D2C4EFB1_B59EC3F6C123A168_OFFSET UNITYSDK_OFFSET(0x9AB9E60)
#define BC2E78D9D2C4EFB1_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x9ABD9E0)
#define BC2E78D9D2C4EFB1_B81603E6FAC25B11_OFFSET UNITYSDK_OFFSET(0x9ABABA0)
#define BC2E78D9D2C4EFB1_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0x9ABD9D0)
#define BC2E78D9D2C4EFB1_BA247B5E89C0D643_OFFSET UNITYSDK_OFFSET(0x9ABB8C0)
#define BC2E78D9D2C4EFB1_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0x9ABD3E0)
#define BC2E78D9D2C4EFB1_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0x9ABC190)
#define BC2E78D9D2C4EFB1_BE1D7993CC70242F_OFFSET UNITYSDK_OFFSET(0x9AB9E50)
#define BC2E78D9D2C4EFB1_E0393BAC5D74DFC1_OFFSET UNITYSDK_OFFSET(0x9AB9220)
#define BC2E78D9D2C4EFB1_E10A0C49E9F97AD0_OFFSET UNITYSDK_OFFSET(0x9AB9F30)
#define BC2E78D9D2C4EFB1_E18209C17DB28491_OFFSET UNITYSDK_OFFSET(0x9ABDB40)
#define BC2E78D9D2C4EFB1_E1F30C43917D6F6D_OFFSET UNITYSDK_OFFSET(0x9AB9CE0)
#define BC2E78D9D2C4EFB1_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0x9ABA6B0)
#define BC2E78D9D2C4EFB1_E28EE49770EBAB94_OFFSET UNITYSDK_OFFSET(0x9ABBC60)
#define BC2E78D9D2C4EFB1_E4B86FD69F1787D4_OFFSET UNITYSDK_OFFSET(0x9ABD610)
#define BC2E78D9D2C4EFB1_EA5D9614093CFC6C_OFFSET UNITYSDK_OFFSET(0x9AB9D80)
#define BC2E78D9D2C4EFB1_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x9ABD9F0)
#define BC2E78D9D2C4EFB1_EA811DEFC16B2AEA_OFFSET UNITYSDK_OFFSET(0x9ABC2C0)
#define BC2E78D9D2C4EFB1_EBC68E4AAD4BACD3_OFFSET UNITYSDK_OFFSET(0x9ABB350)
#define BC2E78D9D2C4EFB1_ED8FA03F2459B231_OFFSET UNITYSDK_OFFSET(0x9ABC2D0)
#define BC2E78D9D2C4EFB1_EE0AD6281C0CFBBF_OFFSET UNITYSDK_OFFSET(0x9ABC6A0)
#define BC2E78D9D2C4EFB1_EE8E8D693E939DB6_OFFSET UNITYSDK_OFFSET(0x9ABCA20)
#define BC2E78D9D2C4EFB1_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x9ABD780)
#define BC2E78D9D2C4EFB1_F0FE01F2D719FE17_OFFSET UNITYSDK_OFFSET(0x9ABA990)
#define BC2E78D9D2C4EFB1_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0x9ABA100)
#define BC2E78D9D2C4EFB1_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x9AB8FF0)
#define BC2E78D9D2C4EFB1_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x9AB9A40)
#define BC2E78D9D2C4EFB1_FC3078C06895D889_OFFSET UNITYSDK_OFFSET(0x9ABB100)
#define BC2E78D9D2C4EFB1_FE09F765325BDC66_OFFSET UNITYSDK_OFFSET(0x9ABA240)
#define BC2E78D9D2C4EFB1__CTOR_OFFSET UNITYSDK_OFFSET(0x9ABD530)

inline static constexpr unsigned int BC2E78D9D2C4EFB1_TypeDefinitionIndex = 2288;

class BC2E78D9D2C4EFB1 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* A8EA8CB02A996FFB; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* F6350E91050CFAA2; // 0x60
	::UnityEngine::GameObject* BEB76B914D4EACCD; // 0x68
	::A31361E991C8D372* FA82FB331DBC7427; // 0x70
	::UnityEngine::Transform* F3DB4759282DF064; // 0x78
	::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType A451510BD7ED3955; // 0x80
	::System::Byte _padding0[0x4];
	::System::Int64 F71B8F3F3F8C88B8; // 0x88
	::System::UInt32 EB1686438C1D4417; // 0x90
	::System::Boolean A8E8D89C81B834A9; // 0x94
	::System::Boolean BE167248E2D3EFD7; // 0x95
	::System::Byte _padding1[0x2];
	::System::Int64 E94235E204C5A206; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1__CTOR_OFFSET))(this);
	}

	::System::Void A3AB88BC31432F47(::System::Int64 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_A3AB88BC31432F47_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void A887CB9A0253495D(::System::Int64 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_A887CB9A0253495D_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void EA5D9614093CFC6C(::miHoYo::HYG::Audio::EventAsset* A2A9E93256950AF2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_EA5D9614093CFC6C_OFFSET))(this, A2A9E93256950AF2);
	}

	::System::Boolean BE1D7993CC70242F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_BE1D7993CC70242F_OFFSET))(this);
	}

	::System::Void B59EC3F6C123A168(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_B59EC3F6C123A168_OFFSET))(this, F01894C7D94557FD);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_F91268519BA475D1_OFFSET))(this);
	}

	::System::Void FE09F765325BDC66(::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_FE09F765325BDC66_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::Void B09C1A753EDEFCC5(::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType F001312809ED3B48, ::System::Action_1<::UnityEngine::GameObject*>* A029543E5BCC5D7C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_B09C1A753EDEFCC5_OFFSET))(this, F001312809ED3B48, A029543E5BCC5D7C);
	}

	::System::Void B81603E6FAC25B11(::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxData* F72CAB73E0D5FECB, ::UnityEngine::GameObject* E6305A864FEE47A4, ::System::Action_1<::UnityEngine::GameObject*>* A029543E5BCC5D7C, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* BE338B5A0126E7A7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxData*, ::UnityEngine::GameObject*, ::System::Action_1<::UnityEngine::GameObject*>*, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>*))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_B81603E6FAC25B11_OFFSET))(this, F72CAB73E0D5FECB, E6305A864FEE47A4, A029543E5BCC5D7C, BE338B5A0126E7A7);
	}

	::System::Void FC3078C06895D889(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_FC3078C06895D889_OFFSET))(this, F01894C7D94557FD);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_A1870854C490F41B_OFFSET))(this);
	}

	::System::Void B3F16CC2EDF7F712(::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType A3CCB157A7DFCC32)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_B3F16CC2EDF7F712_OFFSET))(this, A3CCB157A7DFCC32);
	}

	::System::Void EBC68E4AAD4BACD3(::System::UInt32 F587995595C81441, ::miHoYo::HYG::Entities::AttachVideoMode AD0883B4E44D676B, ::UnityEngine::Vector3 BD21A0B4FA7213AB, ::UnityEngine::Vector3 BBA92D5EF22BBDBA, ::System::Action_1<::System::Int64>* AE0F3793F176A7C5, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* FED6C8BDB245CAAE, ::System::Action_1<::UnityEngine::GameObject*>* A029543E5BCC5D7C, ::System::Action* AA3A34D3A558ECAE, ::System::UInt32 E50AEA606948FE8C, ::System::UInt32 A802A0873C7995D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::AttachVideoMode, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action_1<::System::Int64>*, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>*, ::System::Action_1<::UnityEngine::GameObject*>*, ::System::Action*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_EBC68E4AAD4BACD3_OFFSET))(this, F587995595C81441, AD0883B4E44D676B, BD21A0B4FA7213AB, BBA92D5EF22BBDBA, AE0F3793F176A7C5, FED6C8BDB245CAAE, A029543E5BCC5D7C, AA3A34D3A558ECAE, E50AEA606948FE8C, A802A0873C7995D6);
	}

	::System::Void AE7EFA83DF826E5F(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_AE7EFA83DF826E5F_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void ADED136AFF7A2290(::System::Boolean ABF3F0C544FA28C1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_ADED136AFF7A2290_OFFSET))(this, ABF3F0C544FA28C1);
	}

	::System::Void A8C451D3954B1299()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_A8C451D3954B1299_OFFSET))(this);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Boolean EA811DEFC16B2AEA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_EA811DEFC16B2AEA_OFFSET))(this);
	}

	::System::Void ED8FA03F2459B231(::System::Object* EE977A3E50412A09)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_ED8FA03F2459B231_OFFSET))(this, EE977A3E50412A09);
	}

	::System::Boolean BA247B5E89C0D643(::miHoYo::HYG::Entities::AttachVideoMode AD0883B4E44D676B, ::UnityEngine::Vector3& BD21A0B4FA7213AB, ::UnityEngine::GameObject*& BE688BEEBC74A929)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::AttachVideoMode, ::UnityEngine::Vector3&, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_BA247B5E89C0D643_OFFSET))(this, AD0883B4E44D676B, BD21A0B4FA7213AB, BE688BEEBC74A929);
	}

	::System::Void A39776C75E7AE850()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_A39776C75E7AE850_OFFSET))(this);
	}

	::System::Void EE0AD6281C0CFBBF(::System::UInt32 F587995595C81441, ::System::Int64 A49D34EC4D431153, ::miHoYo::HYG::Entities::AttachVideoMode AD0883B4E44D676B, ::UnityEngine::Vector3 BD21A0B4FA7213AB, ::UnityEngine::Vector3 BBA92D5EF22BBDBA, ::System::UInt32 E50AEA606948FE8C, ::System::UInt32 A802A0873C7995D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int64, ::miHoYo::HYG::Entities::AttachVideoMode, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_EE0AD6281C0CFBBF_OFFSET))(this, F587995595C81441, A49D34EC4D431153, AD0883B4E44D676B, BD21A0B4FA7213AB, BBA92D5EF22BBDBA, E50AEA606948FE8C, A802A0873C7995D6);
	}

	::System::Void F0FE01F2D719FE17(::System::Int32 F91819856C862CCF, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType F001312809ED3B48, ::UnityEngine::GameObject* E6305A864FEE47A4, ::System::Action_1<::UnityEngine::GameObject*>* A029543E5BCC5D7C, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* BE338B5A0126E7A7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Audio::Config::EntityAudioConfig_EntitySfxType, ::UnityEngine::GameObject*, ::System::Action_1<::UnityEngine::GameObject*>*, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>*))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_F0FE01F2D719FE17_OFFSET))(this, F91819856C862CCF, F001312809ED3B48, E6305A864FEE47A4, A029543E5BCC5D7C, BE338B5A0126E7A7);
	}

	::System::Void EE8E8D693E939DB6(::System::Boolean A3A9FE4A01DBC9BA, ::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType BB5934131E1A17C8, ::System::UInt32 F587995595C81441, ::miHoYo::HYG::Entities::AttachVideoMode AD0883B4E44D676B, ::UnityEngine::Vector3 BD21A0B4FA7213AB, ::UnityEngine::Vector3 BBA92D5EF22BBDBA, ::System::Action_1<::System::Int64>* AE0F3793F176A7C5, ::System::Action_1<::UnityEngine::GameObject*>* A029543E5BCC5D7C, ::System::Action* AA3A34D3A558ECAE, ::System::UInt32 E50AEA606948FE8C, ::System::UInt32 A802A0873C7995D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType, ::System::UInt32, ::miHoYo::HYG::Entities::AttachVideoMode, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action_1<::System::Int64>*, ::System::Action_1<::UnityEngine::GameObject*>*, ::System::Action*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_EE8E8D693E939DB6_OFFSET))(this, A3A9FE4A01DBC9BA, BB5934131E1A17C8, F587995595C81441, AD0883B4E44D676B, BD21A0B4FA7213AB, BBA92D5EF22BBDBA, AE0F3793F176A7C5, A029543E5BCC5D7C, AA3A34D3A558ECAE, E50AEA606948FE8C, A802A0873C7995D6);
	}

	::System::Boolean E1F30C43917D6F6D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_E1F30C43917D6F6D_OFFSET))(this);
	}

	::System::Void E10A0C49E9F97AD0(::System::UInt32 E3BF4C26ECF49605, ::System::UInt32 AD78B7B722314821)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_E10A0C49E9F97AD0_OFFSET))(this, E3BF4C26ECF49605, AD78B7B722314821);
	}

	::System::Void A77C2DE3715B1B66(::System::UInt32 AD78B7B722314821)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_A77C2DE3715B1B66_OFFSET))(this, AD78B7B722314821);
	}

	::System::Void A2F8A584F649320F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_A2F8A584F649320F_OFFSET))(this);
	}

	::System::Void AFF9584E31DEFDF4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_AFF9584E31DEFDF4_OFFSET))(this);
	}

	::System::Void E0393BAC5D74DFC1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_E0393BAC5D74DFC1_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void E4B86FD69F1787D4(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_E4B86FD69F1787D4_OFFSET))(this, F01894C7D94557FD);
	}

	::System::Void A4F73B48E8CAED88()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_A4F73B48E8CAED88_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void E18209C17DB28491(::System::UInt32 F587995595C81441, ::System::Int64 A49D34EC4D431153, ::miHoYo::HYG::Entities::AttachVideoMode AD0883B4E44D676B, ::UnityEngine::Vector3 BD21A0B4FA7213AB, ::UnityEngine::Vector3 BBA92D5EF22BBDBA, ::System::UInt32 E50AEA606948FE8C, ::System::UInt32 A802A0873C7995D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int64, ::miHoYo::HYG::Entities::AttachVideoMode, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_E18209C17DB28491_OFFSET))(this, F587995595C81441, A49D34EC4D431153, AD0883B4E44D676B, BD21A0B4FA7213AB, BBA92D5EF22BBDBA, E50AEA606948FE8C, A802A0873C7995D6);
	}

	::System::Void E28EE49770EBAB94()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2E78D9D2C4EFB1_E28EE49770EBAB94_OFFSET))(this);
	}
};
