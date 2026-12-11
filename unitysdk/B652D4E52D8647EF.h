#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BedSlot/BedATLAction.h"
#include "unitysdk/miHoYo/HYG/BedSlot/BedOutfitOption.h"
#include "unitysdk/miHoYo/HYG/BedSlot/BedSide.h"
#include "unitysdk/miHoYo/HYG/BedSlot/BedType.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

class A31361E991C8D372;
class E169CFF0784395CD;
class E44271B4D77D0250;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::BedSlot { class BedSlotCfgSo; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }
namespace miHoYo::HYG::Entities::Interaction { class InteractionSlotConfig; }

#define B652D4E52D8647EF_A19FE21465FCE266_OFFSET UNITYSDK_OFFSET(0x8673960)
#define B652D4E52D8647EF_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x8674160)
#define B652D4E52D8647EF_A80C571F52AA4D75_OFFSET UNITYSDK_OFFSET(0x8671E60)
#define B652D4E52D8647EF_B434B025CE67536A_OFFSET UNITYSDK_OFFSET(0x8674C90)
#define B652D4E52D8647EF_B52A62E8D6F9BD7A_OFFSET UNITYSDK_OFFSET(0x86755B0)
#define B652D4E52D8647EF_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8673950)
#define B652D4E52D8647EF_BCF28316D9036594_OFFSET UNITYSDK_OFFSET(0x8673DA0)
#define B652D4E52D8647EF_BD404949D5CB530E_OFFSET UNITYSDK_OFFSET(0x8674AB0)
#define B652D4E52D8647EF_E075277D7D33CDC5_OFFSET UNITYSDK_OFFSET(0x8673FF0)
#define B652D4E52D8647EF_E1AA7822FED96E8F_OFFSET UNITYSDK_OFFSET(0x8674170)
#define B652D4E52D8647EF_E4B205D4591A1191_OFFSET UNITYSDK_OFFSET(0x86742A0)
#define B652D4E52D8647EF_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x8673640)
#define B652D4E52D8647EF_EDD6758CB58C1961_OFFSET UNITYSDK_OFFSET(0x8672880)
#define B652D4E52D8647EF_EEE890B0469E653D_OFFSET UNITYSDK_OFFSET(0x8673E80)
#define B652D4E52D8647EF_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8674EC0)
#define B652D4E52D8647EF_F23BDD80F0B62CDA_OFFSET UNITYSDK_OFFSET(0x86743D0)
#define B652D4E52D8647EF_F3AA9DD5F1481312_OFFSET UNITYSDK_OFFSET(0x8674D90)
#define B652D4E52D8647EF_F4A4F147C4E36C5F_OFFSET UNITYSDK_OFFSET(0x8672F30)
#define B652D4E52D8647EF_F50E21F24AF3D2E1_OFFSET UNITYSDK_OFFSET(0x8675360)
#define B652D4E52D8647EF_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8673AB0)
#define B652D4E52D8647EF_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x8673630)
#define B652D4E52D8647EF_FCCEAB19DDD0A747_OFFSET UNITYSDK_OFFSET(0x8672950)
#define B652D4E52D8647EF_FD1FD1E7E10B5B5F_OFFSET UNITYSDK_OFFSET(0x8675480)
#define B652D4E52D8647EF_FE73D0DB763A6833_OFFSET UNITYSDK_OFFSET(0x86736F0)
#define B652D4E52D8647EF__CCTOR_OFFSET UNITYSDK_OFFSET(0x8674C80)
#define B652D4E52D8647EF__CTOR_OFFSET UNITYSDK_OFFSET(0x8674120)

inline static constexpr unsigned int B652D4E52D8647EF_TypeDefinitionIndex = 1836;

class B652D4E52D8647EF : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Single* StaticGet_A715F9A373F584A7()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(B652D4E52D8647EF_TypeDefinitionIndex)->GetStaticField(0x2EC4, 1);
	}
	// static const ::System::String* F820A85BC4F203DF; // 0x0
	// static const ::System::String* AFB08F298D259040; // 0x0
	// static const ::System::String* BC5955DB8FE03EF2; // 0x0
	::A31361E991C8D372* FA82FB331DBC7427; // 0x58
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*>* BD2870690A523EDB; // 0x60
	::System::String* E89FEF7E71D133E1; // 0x68
	::System::String* B9DAFB83E74629C5; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::HTransform>* A11E94468FED169F; // 0x78
	::miHoYo::HYG::BedSlot::BedSlotCfgSo* E7B873EF8CD820EB; // 0x80
	::System::String* E22554EDEB2C6AA7; // 0x88
	::E169CFF0784395CD* E7347465F34A2857; // 0x90
	::System::String* A32FB5E59B534C21; // 0x98
	::E44271B4D77D0250* F5269CA1199308AF; // 0xA0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::HTransform>* AA21AE099E63C2C6; // 0xA8
	::System::String* BFB649023DEB828F; // 0xB0
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xB8
	::System::Boolean B2C366FC31B8D5C6; // 0xC0
	::System::Byte _padding0[0x3];
	::System::UInt32 EA6845DFBC15AE8E; // 0xC4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B652D4E52D8647EF__CCTOR_OFFSET))();
	}

	::System::Void A80C571F52AA4D75()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_A80C571F52AA4D75_OFFSET))(this);
	}

	::System::Boolean FCCEAB19DDD0A747(::System::String* E76617A97F4A3CA5, ::miHoYo::HYG::HTransform& A10143C709BB3C3D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_FCCEAB19DDD0A747_OFFSET))(this, E76617A97F4A3CA5, A10143C709BB3C3D);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Boolean F4A4F147C4E36C5F(::miHoYo::HYG::HTransform& A10143C709BB3C3D)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_F4A4F147C4E36C5F_OFFSET))(this, A10143C709BB3C3D);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Single EEE890B0469E653D()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_EEE890B0469E653D_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* E075277D7D33CDC5()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_E075277D7D33CDC5_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Int32 E1AA7822FED96E8F()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_E1AA7822FED96E8F_OFFSET))(this);
	}

	::miHoYo::HYG::BedSlot::BedOutfitOption E4B205D4591A1191()
	{
		return ((::miHoYo::HYG::BedSlot::BedOutfitOption(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_E4B205D4591A1191_OFFSET))(this);
	}

	::System::Void FE73D0DB763A6833()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_FE73D0DB763A6833_OFFSET))(this);
	}

	::E44271B4D77D0250* A19FE21465FCE266()
	{
		return ((::E44271B4D77D0250*(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_A19FE21465FCE266_OFFSET))(this);
	}

	::System::Boolean B434B025CE67536A(::miHoYo::HYG::BedSlot::BedATLAction B68FE63E3C4511BA, ::System::String*& E0E637583AA713AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BedSlot::BedATLAction, ::System::String*&))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_B434B025CE67536A_OFFSET))(this, B68FE63E3C4511BA, E0E637583AA713AB);
	}

	::System::Void F23BDD80F0B62CDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_F23BDD80F0B62CDA_OFFSET))(this);
	}

	static ::System::String* EDD6758CB58C1961(::miHoYo::HYG::BedSlot::BedSide A2135811BC9278BD)
	{
		return ((::System::String*(*)(::miHoYo::HYG::BedSlot::BedSide))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_EDD6758CB58C1961_OFFSET))(A2135811BC9278BD);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* F3AA9DD5F1481312()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_F3AA9DD5F1481312_OFFSET))(this);
	}

	::System::Void BCF28316D9036594()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_BCF28316D9036594_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::miHoYo::HYG::BedSlot::BedType F50E21F24AF3D2E1()
	{
		return ((::miHoYo::HYG::BedSlot::BedType(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_F50E21F24AF3D2E1_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* FD1FD1E7E10B5B5F()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_FD1FD1E7E10B5B5F_OFFSET))(this);
	}

	::System::Void BD404949D5CB530E(::miHoYo::HYG::BedSlot::BedSlotCfgSo* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BedSlot::BedSlotCfgSo*))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_BD404949D5CB530E_OFFSET))(this, F01894C7D94557FD);
	}

	::System::Boolean B52A62E8D6F9BD7A(::System::Int32 F9DDC8252BE69B4E, ::miHoYo::HYG::HTransform& A10143C709BB3C3D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + B652D4E52D8647EF_B52A62E8D6F9BD7A_OFFSET))(this, F9DDC8252BE69B4E, A10143C709BB3C3D);
	}
};
