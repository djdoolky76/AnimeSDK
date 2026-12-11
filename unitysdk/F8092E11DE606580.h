#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/FB5D936BE213CBB7.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

class B5BC5960FD0E048B;
class BFEE1946D05663B1;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class StateAnimData; }
namespace miHoYo::HYG::Entities { class StateTransitionData; }

#define F8092E11DE606580_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC2D2970)
#define F8092E11DE606580_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0xC2D2F60)
#define F8092E11DE606580_AB9EA16EA1854CA5_OFFSET UNITYSDK_OFFSET(0xC2D3190)
#define F8092E11DE606580_B1682977C0BC476C_OFFSET UNITYSDK_OFFSET(0xC2D2980)
#define F8092E11DE606580_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xC2D3180)
#define F8092E11DE606580_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xC2D3050)
#define F8092E11DE606580_E0B649D68F451727_OFFSET UNITYSDK_OFFSET(0xC2D3890)
#define F8092E11DE606580_E3E9A6FF1F5970DE_OFFSET UNITYSDK_OFFSET(0xC2D3D40)
#define F8092E11DE606580_E4ED26483801C2A1_OFFSET UNITYSDK_OFFSET(0xC2D2B50)
#define F8092E11DE606580_E91020539FB221AD_OFFSET UNITYSDK_OFFSET(0xC2D28A0)
#define F8092E11DE606580_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xC2D2EB0)
#define F8092E11DE606580_F145597BB907D327_OFFSET UNITYSDK_OFFSET(0xC2D3E20)
#define F8092E11DE606580_F739C6FC143EEA0E_1_OFFSET UNITYSDK_OFFSET(0xC2D46D0)
#define F8092E11DE606580_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0xC2D34B0)
#define F8092E11DE606580_F95E304108821793_OFFSET UNITYSDK_OFFSET(0xC2D3690)
#define F8092E11DE606580_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC2D3B90)
#define F8092E11DE606580_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xC2D3D30)
#define F8092E11DE606580_FA75FFF29B02FD33_OFFSET UNITYSDK_OFFSET(0xC2D41D0)
#define F8092E11DE606580_FAF819D62826C19D_OFFSET UNITYSDK_OFFSET(0xC2D2A20)
#define F8092E11DE606580_FB6C13DBC4B61791_OFFSET UNITYSDK_OFFSET(0xC2D42F0)
#define F8092E11DE606580_FC7D31EEA868FA56_OFFSET UNITYSDK_OFFSET(0xC2D4460)
#define F8092E11DE606580__CTOR_OFFSET UNITYSDK_OFFSET(0xC2D3830)

inline static constexpr unsigned int F8092E11DE606580_TypeDefinitionIndex = 12224;

class F8092E11DE606580 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A47C69A997F090A9; // 0x58
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* F78AF34ACD634B94; // 0x60
	::BFEE1946D05663B1* F767BF765C7DE64D; // 0x68
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* BF3AADB610691A13; // 0x70
	::miHoYo::HYG::GameplayTags::GameplayTag E84DF9DEC6D36ABD; // 0x78
	::System::UInt32 F502202863C767EA; // 0x7C
	::System::Boolean FDA3BB83C23F210F; // 0x80
	::System::Byte _padding0[0x3];
	::System::UInt32 B7CB34C603C8BAC5; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8092E11DE606580__CTOR_OFFSET))(this);
	}

	::System::Boolean E91020539FB221AD(::miHoYo::HYG::GameplayTags::GameplayTag& B4373DB8008C0037, ::System::Int32& B722D559A6A5724A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag&, ::System::Int32&))((::PBYTE)hIl2Cpp + F8092E11DE606580_E91020539FB221AD_OFFSET))(this, B4373DB8008C0037, B722D559A6A5724A);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8092E11DE606580_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B1682977C0BC476C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8092E11DE606580_B1682977C0BC476C_OFFSET))(this);
	}

	::System::Void E4ED26483801C2A1(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* FF16CAB5A56EBA9A, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* F799BB238A8E16CF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>*))((::PBYTE)hIl2Cpp + F8092E11DE606580_E4ED26483801C2A1_OFFSET))(this, FF16CAB5A56EBA9A, F799BB238A8E16CF);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8092E11DE606580_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void A5F9892FC1EA66A3(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + F8092E11DE606580_A5F9892FC1EA66A3_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F8092E11DE606580_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F8092E11DE606580_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void AB9EA16EA1854CA5(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F8092E11DE606580_AB9EA16EA1854CA5_OFFSET))(this, A798D77589A1327C, BA09019C228BCFC9);
	}

	::System::Void F739C6FC143EEA0E(::miHoYo::HYG::Entities::EditingEntityData F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + F8092E11DE606580_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void E0B649D68F451727(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9, ::System::Boolean F85517B899001A23)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*, ::System::Boolean))((::PBYTE)hIl2Cpp + F8092E11DE606580_E0B649D68F451727_OFFSET))(this, BA09019C228BCFC9, F85517B899001A23);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8092E11DE606580_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8092E11DE606580_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Boolean E3E9A6FF1F5970DE(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F8092E11DE606580_E3E9A6FF1F5970DE_OFFSET))(this, E27969A19E1584D0);
	}

	::System::Boolean F145597BB907D327(::System::Collections::Generic::List_1<::FB5D936BE213CBB7>* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::FB5D936BE213CBB7>*))((::PBYTE)hIl2Cpp + F8092E11DE606580_F145597BB907D327_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Boolean FB6C13DBC4B61791(::miHoYo::HYG::GameplayTags::GameplayTag& E204A716B762BB77)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + F8092E11DE606580_FB6C13DBC4B61791_OFFSET))(this, E204A716B762BB77);
	}

	::System::Boolean FC7D31EEA868FA56(::System::UInt32 A798D77589A1327C, ::System::UInt32 E6278FC1851FE25D, ::miHoYo::HYG::Entities::EntityAuthoring*& BA09019C228BCFC9)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::Entities::EntityAuthoring*&))((::PBYTE)hIl2Cpp + F8092E11DE606580_FC7D31EEA868FA56_OFFSET))(this, A798D77589A1327C, E6278FC1851FE25D, BA09019C228BCFC9);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FA75FFF29B02FD33()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + F8092E11DE606580_FA75FFF29B02FD33_OFFSET))(this);
	}

	::System::Void F95E304108821793(::System::Boolean F85517B899001A23)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F8092E11DE606580_F95E304108821793_OFFSET))(this, F85517B899001A23);
	}

	::System::Void FAF819D62826C19D(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F8092E11DE606580_FAF819D62826C19D_OFFSET))(this, E27969A19E1584D0);
	}

	::System::Void F739C6FC143EEA0E_1(::B5BC5960FD0E048B* E513DAF4D529E6EE)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + F8092E11DE606580_F739C6FC143EEA0E_1_OFFSET))(this, E513DAF4D529E6EE);
	}
};
