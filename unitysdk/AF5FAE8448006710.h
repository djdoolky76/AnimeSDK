#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B7663E0FC9C7C94E_HowToHandleTilePrefab.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"
#include "unitysdk/miHoYo/HYG/Tile/TileGrassAssemblyMode.h"
#include "unitysdk/F74B9315D2EEC3FE.h"

class B5A4B9AC6D02D913;
class F9595FA3C8BF8A51;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class BakedGrassDataSet; }
namespace miHoYo::HYG::Tile { class BakedTileConfigEntry; }
namespace miHoYo::HYG::Tile { class TileConfigData; }
namespace miHoYo::HYG::Tile { class TileContents; }

#define AF5FAE8448006710_A04193DD9BF674D2_OFFSET UNITYSDK_OFFSET(0xA831D60)
#define AF5FAE8448006710_A456717E920810F5_OFFSET UNITYSDK_OFFSET(0xA830300)
#define AF5FAE8448006710_A59AFFF86F9B0955_OFFSET UNITYSDK_OFFSET(0xA831770)
#define AF5FAE8448006710_A8A13476D6C6D3A3_1_OFFSET UNITYSDK_OFFSET(0xA832610)
#define AF5FAE8448006710_A8A13476D6C6D3A3_OFFSET UNITYSDK_OFFSET(0xA830A20)
#define AF5FAE8448006710_AB7BD09E2C3052CD_OFFSET UNITYSDK_OFFSET(0xA831AF0)
#define AF5FAE8448006710_AFEABBC499908395_OFFSET UNITYSDK_OFFSET(0xA830C30)
#define AF5FAE8448006710_B0D941ABFB58B630_OFFSET UNITYSDK_OFFSET(0xA830F70)
#define AF5FAE8448006710_B75152DC9DC092A1_OFFSET UNITYSDK_OFFSET(0xA832160)
#define AF5FAE8448006710_B97BB5F0D34A3CB9_OFFSET UNITYSDK_OFFSET(0xA8310E0)
#define AF5FAE8448006710_BF3D9EA21030760A_OFFSET UNITYSDK_OFFSET(0xA831370)
#define AF5FAE8448006710_E1DE0EA2A15F6C71_OFFSET UNITYSDK_OFFSET(0xA8311F0)
#define AF5FAE8448006710_E41579359BE1F904_OFFSET UNITYSDK_OFFSET(0xA831EE0)
#define AF5FAE8448006710_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xA832410)
#define AF5FAE8448006710_F2087CA880766EA3_OFFSET UNITYSDK_OFFSET(0xA8314F0)
#define AF5FAE8448006710_F3FD91D0E3739FC9_OFFSET UNITYSDK_OFFSET(0xA830DF0)
#define AF5FAE8448006710_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA831820)
#define AF5FAE8448006710_FE7394C733A4E400_OFFSET UNITYSDK_OFFSET(0xA832320)
#define AF5FAE8448006710__CTOR_OFFSET UNITYSDK_OFFSET(0xA8326D0)

inline static constexpr unsigned int AF5FAE8448006710_TypeDefinitionIndex = 3179;

class AF5FAE8448006710 : public ::System::Object
{
public:
	::F9595FA3C8BF8A51* F29677BB28D5FFBA; // 0x10
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TileFeature, ::miHoYo::HYG::Tile::TileConfigData*>* BF8DF959F1C32781; // 0x18
	::miHoYo::HYG::Tile::BakedGrassDataSet* A80164F2C042B7AB; // 0x20
	::miHoYo::HYG::Tile::TileGrassAssemblyMode ABB155FCB4EE0DE0; // 0x28
	::System::Byte F5310D02E9A64D60; // 0x29
	::System::Byte _padding0[0x2];
	::B7663E0FC9C7C94E_HowToHandleTilePrefab AA92C9A2C7DCC5C7; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF5FAE8448006710__CTOR_OFFSET))(this);
	}

	::System::Void A456717E920810F5(::miHoYo::HYG::Tile::TileConfigData* F060E33C3417F783, ::miHoYo::HYG::Tile::TileFeature FB1035D2C0ED555C, ::System::Int32 FCF6136AB943588B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TileConfigData*, ::miHoYo::HYG::Tile::TileFeature, ::System::Int32))((::PBYTE)hIl2Cpp + AF5FAE8448006710_A456717E920810F5_OFFSET))(this, F060E33C3417F783, FB1035D2C0ED555C, FCF6136AB943588B);
	}

	::System::Void A8A13476D6C6D3A3(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769, ::B5A4B9AC6D02D913* AA10BF718E583249)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*, ::B5A4B9AC6D02D913*))((::PBYTE)hIl2Cpp + AF5FAE8448006710_A8A13476D6C6D3A3_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, AA10BF718E583249);
	}

	::System::Void AFEABBC499908395(::miHoYo::HYG::Tile::TileConfigData* B63843BE4E92A93F, ::System::Collections::Generic::List_1<::F74B9315D2EEC3FE>* A41B7CA6EBB1E2B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TileConfigData*, ::System::Collections::Generic::List_1<::F74B9315D2EEC3FE>*))((::PBYTE)hIl2Cpp + AF5FAE8448006710_AFEABBC499908395_OFFSET))(this, B63843BE4E92A93F, A41B7CA6EBB1E2B8);
	}

	::System::Boolean B97BB5F0D34A3CB9(::miHoYo::HYG::Tile::TileFeature FB1035D2C0ED555C, ::System::Int32 F27BF6AC18F5833B, ::miHoYo::HYG::Tile::TileContents*& AC2ECECD7715ECDF)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileFeature, ::System::Int32, ::miHoYo::HYG::Tile::TileContents*&))((::PBYTE)hIl2Cpp + AF5FAE8448006710_B97BB5F0D34A3CB9_OFFSET))(this, FB1035D2C0ED555C, F27BF6AC18F5833B, AC2ECECD7715ECDF);
	}

	::miHoYo::HYG::Tile::TileConfigData* BF3D9EA21030760A(::miHoYo::HYG::Tile::TileFeature FB1035D2C0ED555C)
	{
		return ((::miHoYo::HYG::Tile::TileConfigData*(*)(::PVOID, ::miHoYo::HYG::Tile::TileFeature))((::PBYTE)hIl2Cpp + AF5FAE8448006710_BF3D9EA21030760A_OFFSET))(this, FB1035D2C0ED555C);
	}

	::System::Void F2087CA880766EA3(::miHoYo::HYG::Tile::BakedTileConfigEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::BakedTileConfigEntry*))((::PBYTE)hIl2Cpp + AF5FAE8448006710_F2087CA880766EA3_OFFSET))(this, A01AB0D7C9C0C53B);
	}

	::System::Void A59AFFF86F9B0955(::F9595FA3C8BF8A51* B6C1F58957DAAAF5)
	{
		return ((::System::Void(*)(::PVOID, ::F9595FA3C8BF8A51*))((::PBYTE)hIl2Cpp + AF5FAE8448006710_A59AFFF86F9B0955_OFFSET))(this, B6C1F58957DAAAF5);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF5FAE8448006710_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Boolean E1DE0EA2A15F6C71(::miHoYo::HYG::Tile::TileFeature FB1035D2C0ED555C, ::miHoYo::HYG::Tile::TileConfigData*& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileFeature, ::miHoYo::HYG::Tile::TileConfigData*&))((::PBYTE)hIl2Cpp + AF5FAE8448006710_E1DE0EA2A15F6C71_OFFSET))(this, FB1035D2C0ED555C, AB86B43DFE29D347);
	}

	::System::Void AB7BD09E2C3052CD(::miHoYo::HYG::Tile::TileConfigData* ED04BD83D212FE5D, ::System::Collections::Generic::List_1<::F74B9315D2EEC3FE>* A41B7CA6EBB1E2B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TileConfigData*, ::System::Collections::Generic::List_1<::F74B9315D2EEC3FE>*))((::PBYTE)hIl2Cpp + AF5FAE8448006710_AB7BD09E2C3052CD_OFFSET))(this, ED04BD83D212FE5D, A41B7CA6EBB1E2B8);
	}

	::System::Void A04193DD9BF674D2(::miHoYo::HYG::Tile::TileConfigData* F060E33C3417F783, ::miHoYo::HYG::Tile::TileFeature FB1035D2C0ED555C, ::System::Int32 FCF6136AB943588B, ::System::Collections::Generic::List_1<::F74B9315D2EEC3FE>* E4AE33B4841A9383)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TileConfigData*, ::miHoYo::HYG::Tile::TileFeature, ::System::Int32, ::System::Collections::Generic::List_1<::F74B9315D2EEC3FE>*))((::PBYTE)hIl2Cpp + AF5FAE8448006710_A04193DD9BF674D2_OFFSET))(this, F060E33C3417F783, FB1035D2C0ED555C, FCF6136AB943588B, E4AE33B4841A9383);
	}

	::System::Void E41579359BE1F904(::miHoYo::HYG::Tile::TileConfigData* F060E33C3417F783, ::miHoYo::HYG::Tile::TileFeature FB1035D2C0ED555C, ::System::Int32 FCF6136AB943588B, ::System::Collections::Generic::List_1<::F74B9315D2EEC3FE>* E4AE33B4841A9383)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TileConfigData*, ::miHoYo::HYG::Tile::TileFeature, ::System::Int32, ::System::Collections::Generic::List_1<::F74B9315D2EEC3FE>*))((::PBYTE)hIl2Cpp + AF5FAE8448006710_E41579359BE1F904_OFFSET))(this, F060E33C3417F783, FB1035D2C0ED555C, FCF6136AB943588B, E4AE33B4841A9383);
	}

	::System::Void B75152DC9DC092A1(::miHoYo::HYG::Tile::TileConfigData* ED04BD83D212FE5D, ::System::Collections::Generic::List_1<::F74B9315D2EEC3FE>* A41B7CA6EBB1E2B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TileConfigData*, ::System::Collections::Generic::List_1<::F74B9315D2EEC3FE>*))((::PBYTE)hIl2Cpp + AF5FAE8448006710_B75152DC9DC092A1_OFFSET))(this, ED04BD83D212FE5D, A41B7CA6EBB1E2B8);
	}

	::System::Void B0D941ABFB58B630(::miHoYo::HYG::Tile::TileConfigData* B63843BE4E92A93F, ::System::Collections::Generic::List_1<::F74B9315D2EEC3FE>* A41B7CA6EBB1E2B8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TileConfigData*, ::System::Collections::Generic::List_1<::F74B9315D2EEC3FE>*))((::PBYTE)hIl2Cpp + AF5FAE8448006710_B0D941ABFB58B630_OFFSET))(this, B63843BE4E92A93F, A41B7CA6EBB1E2B8);
	}

	::System::Boolean F3FD91D0E3739FC9(::miHoYo::HYG::Tile::TileFeature FB1035D2C0ED555C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TileFeature))((::PBYTE)hIl2Cpp + AF5FAE8448006710_F3FD91D0E3739FC9_OFFSET))(this, FB1035D2C0ED555C);
	}

	::miHoYo::HYG::Tile::TileContents* FE7394C733A4E400(::miHoYo::HYG::Tile::TileFeature FB1035D2C0ED555C, ::System::Int32 F27BF6AC18F5833B)
	{
		return ((::miHoYo::HYG::Tile::TileContents*(*)(::PVOID, ::miHoYo::HYG::Tile::TileFeature, ::System::Int32))((::PBYTE)hIl2Cpp + AF5FAE8448006710_FE7394C733A4E400_OFFSET))(this, FB1035D2C0ED555C, F27BF6AC18F5833B);
	}

	::System::Void EEC32A73BEA7FF1C(::B7663E0FC9C7C94E_HowToHandleTilePrefab AA92C9A2C7DCC5C7, ::miHoYo::HYG::Tile::BakedGrassDataSet* B547F901269C1E3A, ::System::Byte B9A5930D181D1750, ::miHoYo::HYG::Tile::TileGrassAssemblyMode EE171C832357A7E5)
	{
		return ((::System::Void(*)(::PVOID, ::B7663E0FC9C7C94E_HowToHandleTilePrefab, ::miHoYo::HYG::Tile::BakedGrassDataSet*, ::System::Byte, ::miHoYo::HYG::Tile::TileGrassAssemblyMode))((::PBYTE)hIl2Cpp + AF5FAE8448006710_EEC32A73BEA7FF1C_OFFSET))(this, AA92C9A2C7DCC5C7, B547F901269C1E3A, B9A5930D181D1750, EE171C832357A7E5);
	}

	::System::Void A8A13476D6C6D3A3_1(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + AF5FAE8448006710_A8A13476D6C6D3A3_1_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
	}
};
