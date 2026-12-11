#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B7663E0FC9C7C94E_HowToHandleTilePrefab.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/Tile/OverlayFeature.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class OverlayConfig; }
namespace miHoYo::HYG::Tile { class BakedOverlayConfigEntry; }
namespace miHoYo::HYG::Tile { class OverlayContents; }

#define F41D8FFA1783FFE2_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xA373C70)
#define F41D8FFA1783FFE2_A8FCA9DCA1172145_OFFSET UNITYSDK_OFFSET(0xA373540)
#define F41D8FFA1783FFE2_AD54EC7FE243EC50_OFFSET UNITYSDK_OFFSET(0xA3739D0)
#define F41D8FFA1783FFE2_B6752207D1DD3F07_OFFSET UNITYSDK_OFFSET(0xA3731A0)
#define F41D8FFA1783FFE2_BA5E6381D4A3DBFD_OFFSET UNITYSDK_OFFSET(0xA373410)
#define F41D8FFA1783FFE2_E10DDF81DE54A3DE_OFFSET UNITYSDK_OFFSET(0xA373750)
#define F41D8FFA1783FFE2_E7D8242FC6665A15_OFFSET UNITYSDK_OFFSET(0xA374100)
#define F41D8FFA1783FFE2_EDD10BE15471A695_OFFSET UNITYSDK_OFFSET(0xA373A80)
#define F41D8FFA1783FFE2_EDFD4EAAD19B7E69_OFFSET UNITYSDK_OFFSET(0xA372F80)
#define F41D8FFA1783FFE2_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xA373800)
#define F41D8FFA1783FFE2_F103D77A92DFB56C_OFFSET UNITYSDK_OFFSET(0xA3732E0)
#define F41D8FFA1783FFE2_F2087CA880766EA3_OFFSET UNITYSDK_OFFSET(0xA373B40)
#define F41D8FFA1783FFE2_F5BBF2CE26FF3722_OFFSET UNITYSDK_OFFSET(0xA373C60)
#define F41D8FFA1783FFE2_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA372CC0)
#define F41D8FFA1783FFE2__CTOR_OFFSET UNITYSDK_OFFSET(0xA3741B0)

inline static constexpr unsigned int F41D8FFA1783FFE2_TypeDefinitionIndex = 24655;

class F41D8FFA1783FFE2 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::OverlayFeature, ::miHoYo::HYG::OverlayConfig*>* BF8DF959F1C32781; // 0x10
	::System::String* A647DED12DEDADCB; // 0x18
	::B7663E0FC9C7C94E_HowToHandleTilePrefab AA92C9A2C7DCC5C7; // 0x20
	::UnityEngine::Color F4EC92D9804D928C; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2__CTOR_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean EDFD4EAAD19B7E69(::miHoYo::HYG::Tile::OverlayFeature FB1035D2C0ED555C, ::System::Int32 F27BF6AC18F5833B, ::miHoYo::HYG::Tile::OverlayContents*& F0DEFC74E6F98812)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::OverlayFeature, ::System::Int32, ::miHoYo::HYG::Tile::OverlayContents*&))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_EDFD4EAAD19B7E69_OFFSET))(this, FB1035D2C0ED555C, F27BF6AC18F5833B, F0DEFC74E6F98812);
	}

	::System::Void F103D77A92DFB56C(::miHoYo::HYG::OverlayConfig* B63843BE4E92A93F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::OverlayConfig*))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_F103D77A92DFB56C_OFFSET))(this, B63843BE4E92A93F);
	}

	::miHoYo::HYG::OverlayConfig* BA5E6381D4A3DBFD(::miHoYo::HYG::Tile::OverlayFeature FB1035D2C0ED555C)
	{
		return ((::miHoYo::HYG::OverlayConfig*(*)(::PVOID, ::miHoYo::HYG::Tile::OverlayFeature))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_BA5E6381D4A3DBFD_OFFSET))(this, FB1035D2C0ED555C);
	}

	::miHoYo::HYG::Tile::OverlayContents* A8FCA9DCA1172145(::miHoYo::HYG::Tile::OverlayFeature FB1035D2C0ED555C, ::System::Int32 F27BF6AC18F5833B)
	{
		return ((::miHoYo::HYG::Tile::OverlayContents*(*)(::PVOID, ::miHoYo::HYG::Tile::OverlayFeature, ::System::Int32))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_A8FCA9DCA1172145_OFFSET))(this, FB1035D2C0ED555C, F27BF6AC18F5833B);
	}

	::UnityEngine::Color E10DDF81DE54A3DE()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_E10DDF81DE54A3DE_OFFSET))(this);
	}

	::System::Void EEC32A73BEA7FF1C(::B7663E0FC9C7C94E_HowToHandleTilePrefab AA92C9A2C7DCC5C7)
	{
		return ((::System::Void(*)(::PVOID, ::B7663E0FC9C7C94E_HowToHandleTilePrefab))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_EEC32A73BEA7FF1C_OFFSET))(this, AA92C9A2C7DCC5C7);
	}

	::System::Void AD54EC7FE243EC50(::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_AD54EC7FE243EC50_OFFSET))(this, E82EDB15B6C516A7);
	}

	::System::Boolean EDD10BE15471A695(::miHoYo::HYG::Tile::OverlayFeature FB1035D2C0ED555C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::OverlayFeature))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_EDD10BE15471A695_OFFSET))(this, FB1035D2C0ED555C);
	}

	::System::Void F2087CA880766EA3(::miHoYo::HYG::Tile::BakedOverlayConfigEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::BakedOverlayConfigEntry*))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_F2087CA880766EA3_OFFSET))(this, A01AB0D7C9C0C53B);
	}

	::System::String* F5BBF2CE26FF3722()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_F5BBF2CE26FF3722_OFFSET))(this);
	}

	::System::Void A2A07009606FEC3C(::miHoYo::HYG::OverlayConfig* B63843BE4E92A93F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::OverlayConfig*))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_A2A07009606FEC3C_OFFSET))(this, B63843BE4E92A93F);
	}

	::System::Void E7D8242FC6665A15(::System::String* A647DED12DEDADCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_E7D8242FC6665A15_OFFSET))(this, A647DED12DEDADCB);
	}

	::System::Boolean B6752207D1DD3F07(::miHoYo::HYG::Tile::OverlayFeature FB1035D2C0ED555C, ::miHoYo::HYG::OverlayConfig*& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::OverlayFeature, ::miHoYo::HYG::OverlayConfig*&))((::PBYTE)hIl2Cpp + F41D8FFA1783FFE2_B6752207D1DD3F07_OFFSET))(this, FB1035D2C0ED555C, AB86B43DFE29D347);
	}
};
