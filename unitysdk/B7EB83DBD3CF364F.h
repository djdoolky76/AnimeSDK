#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class AllNpcData; }
namespace Proto { class NpcCanChangeOutfitNotify; }
namespace Proto { class NpcEquipSlotData; }
namespace Proto { class NpcEquipUpdateNotify; }
namespace Proto { class NpcModelUpdateNotify; }
namespace Proto { class PlayerAllNpcDataNotify; }
namespace Proto { class WorldAllDataNotify; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define B7EB83DBD3CF364F_A101F28360B29366_OFFSET UNITYSDK_OFFSET(0xBEADB70)
#define B7EB83DBD3CF364F_AAB9F0F343DCF441_OFFSET UNITYSDK_OFFSET(0xBEAD990)
#define B7EB83DBD3CF364F_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xBEAF270)
#define B7EB83DBD3CF364F_B9456A2C7F89984C_OFFSET UNITYSDK_OFFSET(0xBEAF500)
#define B7EB83DBD3CF364F_B97C5B7FA755B034_OFFSET UNITYSDK_OFFSET(0xBEB0270)
#define B7EB83DBD3CF364F_BACF24E751767612_OFFSET UNITYSDK_OFFSET(0xBEB0740)
#define B7EB83DBD3CF364F_BB4D329CA0C3420F_OFFSET UNITYSDK_OFFSET(0xBEB0850)
#define B7EB83DBD3CF364F_BF031C4ED4926036_OFFSET UNITYSDK_OFFSET(0xBEACF20)
#define B7EB83DBD3CF364F_BF21635A156AA8CD_OFFSET UNITYSDK_OFFSET(0xBEAD6A0)
#define B7EB83DBD3CF364F_BF911C8B0DD2ADD1_OFFSET UNITYSDK_OFFSET(0xBEAFD00)
#define B7EB83DBD3CF364F_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xBEAE860)
#define B7EB83DBD3CF364F_E047F505F0FC5B20_OFFSET UNITYSDK_OFFSET(0xBEAEF80)
#define B7EB83DBD3CF364F_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xBEAD980)
#define B7EB83DBD3CF364F_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xBEAF650)
#define B7EB83DBD3CF364F_E95E4656A9BAAD8C_OFFSET UNITYSDK_OFFSET(0xBEADE70)
#define B7EB83DBD3CF364F_EB41B900ABCBF1E8_OFFSET UNITYSDK_OFFSET(0xBEAE710)
#define B7EB83DBD3CF364F_ECBF807A2ECDBA99_OFFSET UNITYSDK_OFFSET(0xBEAE240)
#define B7EB83DBD3CF364F_ECDA7643CBD39C9A_OFFSET UNITYSDK_OFFSET(0xBEAE030)
#define B7EB83DBD3CF364F_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xBEAF460)
#define B7EB83DBD3CF364F_F2224B794BE76805_OFFSET UNITYSDK_OFFSET(0xBEAFEB0)
#define B7EB83DBD3CF364F_F79A678572EF8756_OFFSET UNITYSDK_OFFSET(0xBEAF280)
#define B7EB83DBD3CF364F_FBF4A68122AF5A78_OFFSET UNITYSDK_OFFSET(0xBEAD770)
#define B7EB83DBD3CF364F_FE1CEB404B538526_OFFSET UNITYSDK_OFFSET(0xBEAF120)
#define B7EB83DBD3CF364F_FFD99BA43E5FA1BF_OFFSET UNITYSDK_OFFSET(0xBEACDA0)
#define B7EB83DBD3CF364F__CTOR_OFFSET UNITYSDK_OFFSET(0xBEB0630)

inline static constexpr unsigned int B7EB83DBD3CF364F_TypeDefinitionIndex = 11054;

class B7EB83DBD3CF364F : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::NpcEquipSlotData*>*>* BEABA7A704019A41; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::String*>* AE04F5337A540C7F; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* F4BD67FF04062CCD; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::NpcEquipSlotData*>*>* A1C17B496BF1409A; // 0x28
	::System::Action_3<::System::UInt32, ::System::Boolean, ::Proto::NpcEquipSlotData*>* B49B88F8A113FBE6; // 0x30
	::System::Boolean E53D67B4147F632B; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F__CTOR_OFFSET))(this);
	}

	::System::Boolean FFD99BA43E5FA1BF(::System::UInt32 F342E1E0860FA90A, ::System::UInt32 BA8109C1450B5358, ::System::String*& AC144F84C54C6352)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_FFD99BA43E5FA1BF_OFFSET))(this, F342E1E0860FA90A, BA8109C1450B5358, AC144F84C54C6352);
	}

	::System::Void BF21635A156AA8CD(::Proto::NpcCanChangeOutfitNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcCanChangeOutfitNotify*))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_BF21635A156AA8CD_OFFSET))(this, E05ADB366E3A07DE);
	}

	static ::System::Void FBF4A68122AF5A78(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::NpcEquipSlotData*>*>* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::NpcEquipSlotData*>*>*))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_FBF4A68122AF5A78_OFFSET))(AB86B43DFE29D347);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Boolean AAB9F0F343DCF441(::System::UInt64 BCFA5FF307C9B842, ::System::UInt32 BA8109C1450B5358)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_AAB9F0F343DCF441_OFFSET))(this, BCFA5FF307C9B842, BA8109C1450B5358);
	}

	::System::Void E95E4656A9BAAD8C(::Proto::NpcModelUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcModelUpdateNotify*))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_E95E4656A9BAAD8C_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void ECDA7643CBD39C9A(::Proto::AllNpcData* E21F421D942EBBCA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllNpcData*))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_ECDA7643CBD39C9A_OFFSET))(this, E21F421D942EBBCA);
	}

	::System::Void ECBF807A2ECDBA99(::Proto::NpcEquipUpdateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcEquipUpdateNotify*))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_ECBF807A2ECDBA99_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void EB41B900ABCBF1E8(::System::Action_3<::System::UInt32, ::System::Boolean, ::Proto::NpcEquipSlotData*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::UInt32, ::System::Boolean, ::Proto::NpcEquipSlotData*>*))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_EB41B900ABCBF1E8_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Boolean E047F505F0FC5B20(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt64 AA5BA9158C0E6F11)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_E047F505F0FC5B20_OFFSET))(this, B5E838D11F7E6DA5, AA5BA9158C0E6F11);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void F79A678572EF8756()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_F79A678572EF8756_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void B9456A2C7F89984C(::System::Action_3<::System::UInt32, ::System::Boolean, ::Proto::NpcEquipSlotData*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_3<::System::UInt32, ::System::Boolean, ::Proto::NpcEquipSlotData*>*))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_B9456A2C7F89984C_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void BF911C8B0DD2ADD1(::System::Object* B35DD9F0C71D9FA2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_BF911C8B0DD2ADD1_OFFSET))(this, B35DD9F0C71D9FA2);
	}

	::System::Void F2224B794BE76805(::Proto::WorldAllDataNotify* F7F5C15732A7B3D1)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldAllDataNotify*))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_F2224B794BE76805_OFFSET))(this, F7F5C15732A7B3D1);
	}

	::System::Void B97C5B7FA755B034(::Proto::PlayerAllNpcDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerAllNpcDataNotify*))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_B97C5B7FA755B034_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean BF031C4ED4926036(::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::String*>*& A49D34EC4D431153)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::String*>*&))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_BF031C4ED4926036_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Boolean BACF24E751767612(::System::UInt32 F342E1E0860FA90A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_BACF24E751767612_OFFSET))(this, F342E1E0860FA90A);
	}

	::System::Boolean FE1CEB404B538526(::System::UInt32 F342E1E0860FA90A, ::System::Collections::Generic::List_1<::Proto::NpcEquipSlotData*>*& EFC51AAED0415BF1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::Proto::NpcEquipSlotData*>*&))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_FE1CEB404B538526_OFFSET))(this, F342E1E0860FA90A, EFC51AAED0415BF1);
	}

	::System::Void A101F28360B29366(::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_A101F28360B29366_OFFSET))(this, BD154C551B2884E9);
	}

	::System::Boolean BB4D329CA0C3420F(::System::UInt32 F342E1E0860FA90A, ::System::Collections::Generic::List_1<::Proto::NpcEquipSlotData*>*& EFC51AAED0415BF1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::Proto::NpcEquipSlotData*>*&))((::PBYTE)hIl2Cpp + B7EB83DBD3CF364F_BB4D329CA0C3420F_OFFSET))(this, F342E1E0860FA90A, EFC51AAED0415BF1);
	}
};
