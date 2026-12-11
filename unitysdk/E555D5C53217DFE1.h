#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B7663E0FC9C7C94E_HowToHandleTilePrefab.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace miHoYo::HYG::Tile { class BakedDecalConfigEntry; }
namespace miHoYo::HYG::Tile { class DecalConfig; }

#define E555D5C53217DFE1_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xAD2F300)
#define E555D5C53217DFE1_AC08A46C94DB4C7E_OFFSET UNITYSDK_OFFSET(0xAD2F8F0)
#define E555D5C53217DFE1_B377682BAB291FD7_OFFSET UNITYSDK_OFFSET(0xAD2F4B0)
#define E555D5C53217DFE1_B900C34975246CE8_OFFSET UNITYSDK_OFFSET(0xAD2F050)
#define E555D5C53217DFE1_BD9F866F939AA639_OFFSET UNITYSDK_OFFSET(0xAD2F210)
#define E555D5C53217DFE1_EC4A6D2B176433D3_OFFSET UNITYSDK_OFFSET(0xAD2F130)
#define E555D5C53217DFE1_F103D77A92DFB56C_OFFSET UNITYSDK_OFFSET(0xAD2EDD0)
#define E555D5C53217DFE1_F2087CA880766EA3_OFFSET UNITYSDK_OFFSET(0xAD2EF10)
#define E555D5C53217DFE1_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xAD2F7B0)
#define E555D5C53217DFE1_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xAD2F4D0)
#define E555D5C53217DFE1__CTOR_OFFSET UNITYSDK_OFFSET(0xAD2F2F0)

inline static constexpr unsigned int E555D5C53217DFE1_TypeDefinitionIndex = 4997;

class E555D5C53217DFE1 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Byte, ::miHoYo::HYG::Tile::DecalConfig*>* BF8DF959F1C32781; // 0x10
	::B7663E0FC9C7C94E_HowToHandleTilePrefab AA92C9A2C7DCC5C7; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E555D5C53217DFE1__CTOR_OFFSET))(this);
	}

	::System::Void F103D77A92DFB56C(::miHoYo::HYG::Tile::DecalConfig* B63843BE4E92A93F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::DecalConfig*))((::PBYTE)hIl2Cpp + E555D5C53217DFE1_F103D77A92DFB56C_OFFSET))(this, B63843BE4E92A93F);
	}

	::System::Void F2087CA880766EA3(::miHoYo::HYG::Tile::BakedDecalConfigEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::BakedDecalConfigEntry*))((::PBYTE)hIl2Cpp + E555D5C53217DFE1_F2087CA880766EA3_OFFSET))(this, A01AB0D7C9C0C53B);
	}

	::miHoYo::HYG::Tile::DecalConfig* B900C34975246CE8(::System::Byte BE567B0A72351229)
	{
		return ((::miHoYo::HYG::Tile::DecalConfig*(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + E555D5C53217DFE1_B900C34975246CE8_OFFSET))(this, BE567B0A72351229);
	}

	::System::Boolean EC4A6D2B176433D3(::System::Byte BE567B0A72351229)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + E555D5C53217DFE1_EC4A6D2B176433D3_OFFSET))(this, BE567B0A72351229);
	}

	::System::Boolean BD9F866F939AA639(::System::Byte BE567B0A72351229, ::miHoYo::HYG::Tile::DecalConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Byte, ::miHoYo::HYG::Tile::DecalConfig*&))((::PBYTE)hIl2Cpp + E555D5C53217DFE1_BD9F866F939AA639_OFFSET))(this, BE567B0A72351229, F060E33C3417F783);
	}

	::System::Void A2A07009606FEC3C(::miHoYo::HYG::Tile::DecalConfig* B63843BE4E92A93F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::DecalConfig*))((::PBYTE)hIl2Cpp + E555D5C53217DFE1_A2A07009606FEC3C_OFFSET))(this, B63843BE4E92A93F);
	}

	::System::Boolean B377682BAB291FD7()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E555D5C53217DFE1_B377682BAB291FD7_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E555D5C53217DFE1_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::B7663E0FC9C7C94E_HowToHandleTilePrefab AA92C9A2C7DCC5C7)
	{
		return ((::System::Void(*)(::PVOID, ::B7663E0FC9C7C94E_HowToHandleTilePrefab))((::PBYTE)hIl2Cpp + E555D5C53217DFE1_F86C5D467503C278_OFFSET))(this, AA92C9A2C7DCC5C7);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::Byte, ::miHoYo::HYG::Tile::DecalConfig*>* AC08A46C94DB4C7E()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::Byte, ::miHoYo::HYG::Tile::DecalConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E555D5C53217DFE1_AC08A46C94DB4C7E_OFFSET))(this);
	}
};
