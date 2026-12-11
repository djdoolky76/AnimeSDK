#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFE1F53DEDC46F63.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

class E44271B4D77D0250;
class E83645CA24394BC4;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::Entities { class SpawnMixinConfig; }

#define BF395430A0DB2532_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xAA48B70)
#define BF395430A0DB2532_A2DCA9F6FA2FE75D_OFFSET UNITYSDK_OFFSET(0xAA48B10)
#define BF395430A0DB2532_A952BA2FAFA47E51_OFFSET UNITYSDK_OFFSET(0xAA47670)
#define BF395430A0DB2532_B0781EF5CF9AA3C6_OFFSET UNITYSDK_OFFSET(0xAA47790)
#define BF395430A0DB2532_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xAA48F30)
#define BF395430A0DB2532_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xAA47780)
#define BF395430A0DB2532_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xAA48FD0)
#define BF395430A0DB2532_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xAA47B70)
#define BF395430A0DB2532_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xAA48D50)
#define BF395430A0DB2532_F5910C389DF95E08_OFFSET UNITYSDK_OFFSET(0xAA47A30)
#define BF395430A0DB2532_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAA48C10)
#define BF395430A0DB2532_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xAA47660)
#define BF395430A0DB2532_FB8F945E71419C57_OFFSET UNITYSDK_OFFSET(0xAA47C20)
#define BF395430A0DB2532__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA47560)
#define BF395430A0DB2532__CTOR_OFFSET UNITYSDK_OFFSET(0xAA47A20)

inline static constexpr unsigned int BF395430A0DB2532_TypeDefinitionIndex = 3842;

class BF395430A0DB2532 : public ::FFE1F53DEDC46F63
{
public:
	static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::MapCellType>** StaticGet_BD2A916B8834BA21()
	{
		return (::System::Collections::Generic::HashSet_1<::miHoYo::HYG::MapCellType>**)Il2CppClass::FromTypeDefinitionIndex(BF395430A0DB2532_TypeDefinitionIndex)->GetStaticField(0xAE60, 2);
	}
	::E44271B4D77D0250* F5269CA1199308AF; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BF395430A0DB2532__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF395430A0DB2532__CTOR_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF395430A0DB2532_FA5239CF636D2EA7_OFFSET))(this);
	}

	static ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>* A952BA2FAFA47E51(::System::Int32 BE98B1206D385AD0)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + BF395430A0DB2532_A952BA2FAFA47E51_OFFSET))(BE98B1206D385AD0);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + BF395430A0DB2532_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B0781EF5CF9AA3C6(::E83645CA24394BC4* BA2E6079C1F03CD2, ::System::Int32 ED7321C78C78B4B8, ::System::Int32 F0D9516E2F9012DE)
	{
		return ((::System::Boolean(*)(::PVOID, ::E83645CA24394BC4*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BF395430A0DB2532_B0781EF5CF9AA3C6_OFFSET))(this, BA2E6079C1F03CD2, ED7321C78C78B4B8, F0D9516E2F9012DE);
	}

	::System::Boolean F5910C389DF95E08(::E83645CA24394BC4* BA2E6079C1F03CD2, ::System::Int32 EDDFA78E420905C8, ::System::Int32 F8F9EFBA1AB827F1)
	{
		return ((::System::Boolean(*)(::PVOID, ::E83645CA24394BC4*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BF395430A0DB2532_F5910C389DF95E08_OFFSET))(this, BA2E6079C1F03CD2, EDDFA78E420905C8, F8F9EFBA1AB827F1);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF395430A0DB2532_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void FB8F945E71419C57()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF395430A0DB2532_FB8F945E71419C57_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF395430A0DB2532_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF395430A0DB2532_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF395430A0DB2532_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF395430A0DB2532_B733EEAA29E5306F_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::SpawnMixinConfig* A2DCA9F6FA2FE75D()
	{
		return ((::miHoYo::HYG::Entities::SpawnMixinConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF395430A0DB2532_A2DCA9F6FA2FE75D_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + BF395430A0DB2532_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};
