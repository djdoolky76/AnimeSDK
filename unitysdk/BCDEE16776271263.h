#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A08222302918EA28.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/FurnitureRegionDyeingInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

class A5D33371D3B2E44B;
class A693647164FF96CE;
class AE402ECAE2C0F1BC;
class B5BC5960FD0E048B;
class BC5A0AE02C8DA75C;
class E00B08D5FFCAA342;
class E91853C4D319B66D;
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class EntityData; }
namespace Proto { class FurnitureRegionDyeingInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Dyeing { class ColorBlockData; }
namespace miHoYo::HYG::Dyeing { class MaterialConfig; }
namespace miHoYo::HYG::Entities { class LCGameplayTags; }

#define BCDEE16776271263_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xAD12230)
#define BCDEE16776271263_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0xAD125A0)
#define BCDEE16776271263_A68CA96B0A97F1FC_OFFSET UNITYSDK_OFFSET(0xAD15000)
#define BCDEE16776271263_AA80E711CDC1D7CE_OFFSET UNITYSDK_OFFSET(0xAD0FB90)
#define BCDEE16776271263_ABD9470A74C97D27_OFFSET UNITYSDK_OFFSET(0xAD0FAF0)
#define BCDEE16776271263_AE72A955CA65CC35_OFFSET UNITYSDK_OFFSET(0xAD13C70)
#define BCDEE16776271263_AEADAA14DA8C0DB7_OFFSET UNITYSDK_OFFSET(0xAD14540)
#define BCDEE16776271263_AFE288018ADE470B_OFFSET UNITYSDK_OFFSET(0xAD11E70)
#define BCDEE16776271263_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xAD10B50)
#define BCDEE16776271263_B8DB22FF6BA803F0_OFFSET UNITYSDK_OFFSET(0xAD118A0)
#define BCDEE16776271263_BB8ED09FC8DC27AC_OFFSET UNITYSDK_OFFSET(0xAD13EB0)
#define BCDEE16776271263_BBC67E1B9AF885BA_OFFSET UNITYSDK_OFFSET(0xAD0F760)
#define BCDEE16776271263_E1A10C393F486181_OFFSET UNITYSDK_OFFSET(0xAD10FC0)
#define BCDEE16776271263_E48691C9B6EE87AA_OFFSET UNITYSDK_OFFSET(0xAD10130)
#define BCDEE16776271263_E868AE1548C800FD_OFFSET UNITYSDK_OFFSET(0xAD14610)
#define BCDEE16776271263_E94A595E432E61EC_OFFSET UNITYSDK_OFFSET(0xAD11D50)
#define BCDEE16776271263_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xAD10D70)
#define BCDEE16776271263_EC19CA6DB0996452_OFFSET UNITYSDK_OFFSET(0xAD10250)
#define BCDEE16776271263_ED5B0D32E3772B0A_1_OFFSET UNITYSDK_OFFSET(0xAD14740)
#define BCDEE16776271263_ED5B0D32E3772B0A_OFFSET UNITYSDK_OFFSET(0xAD123A0)
#define BCDEE16776271263_EDE648F1027348A0_OFFSET UNITYSDK_OFFSET(0xAD110B0)
#define BCDEE16776271263_EF4CC1A028A7BEFB_OFFSET UNITYSDK_OFFSET(0xAD13540)
#define BCDEE16776271263_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xAD14A20)
#define BCDEE16776271263_F739C6FC143EEA0E_1_OFFSET UNITYSDK_OFFSET(0xAD14D80)
#define BCDEE16776271263_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0xAD14950)
#define BCDEE16776271263_F8D6EE5D8D8C757F_OFFSET UNITYSDK_OFFSET(0xAD12640)
#define BCDEE16776271263_F8F0535370566675_OFFSET UNITYSDK_OFFSET(0xAD10B70)
#define BCDEE16776271263_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAD106B0)
#define BCDEE16776271263_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xAD10B60)
#define BCDEE16776271263_FAE850F0A6AB2EBA_OFFSET UNITYSDK_OFFSET(0xAD12240)
#define BCDEE16776271263__CTOR_OFFSET UNITYSDK_OFFSET(0xAD119E0)

inline static constexpr unsigned int BCDEE16776271263_TypeDefinitionIndex = 4964;

class BCDEE16776271263 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* A85AFE1EB9C90DFD; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::A693647164FF96CE*>* F4779172D59B4AB0; // 0x60
	::E91853C4D319B66D* E0A6D770218CC336; // 0x68
	::System::Collections::Generic::HashSet_1<::System::String*>* AC4F629CAAD4FD2D; // 0x70
	::A5D33371D3B2E44B* B3FE9BF00D732B87; // 0x78
	::System::Collections::Generic::Dictionary_2<::AE402ECAE2C0F1BC*, ::A08222302918EA28>* FC90EBA51DB4B5C3; // 0x80
	::BC5A0AE02C8DA75C* E56E63C3F0370869; // 0x88
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EEAE3BBBF554ADF4; // 0x90
	::System::Collections::Generic::HashSet_1<::System::UInt32>* F8EAA029E6D9F912; // 0x98
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* A460DB52696DC5F0; // 0xA0
	::System::Collections::Generic::HashSet_1<::AE402ECAE2C0F1BC*>* F9BF0212A5889F15; // 0xA8
	::miHoYo::HYG::Entities::LCGameplayTags* A3D98298EBE19B62; // 0xB0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* FA00F1DA25F60437; // 0xB8
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::AE402ECAE2C0F1BC*, ::System::Int32>>*>* ACD1920E8655C6D9; // 0xC0
	::System::Boolean F02E024113AF85C6; // 0xC8
	::System::Boolean B229B996BE252C71; // 0xC9
	::System::Boolean BD465C4FDAEDEB61; // 0xCA
	::System::Byte _padding0[0x1];
	::System::Int32 AEC9A8BF87F6EBBC; // 0xCC
	::UnityEngine::Vector3 AD1C2491D86EAC96; // 0xD0
	::System::Int32 BF8002B84D890A9E; // 0xDC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263__CTOR_OFFSET))(this);
	}

	::System::Void BBC67E1B9AF885BA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_BBC67E1B9AF885BA_OFFSET))(this);
	}

	::System::Void ABD9470A74C97D27()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_ABD9470A74C97D27_OFFSET))(this);
	}

	::System::Void E48691C9B6EE87AA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_E48691C9B6EE87AA_OFFSET))(this);
	}

	::System::Void EC19CA6DB0996452(::miHoYo::HYG::Dyeing::MaterialConfig* A88E73C3BC84D444, ::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Dyeing::MaterialConfig*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + BCDEE16776271263_EC19CA6DB0996452_OFFSET))(this, A88E73C3BC84D444, E82EDB15B6C516A7);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void F8F0535370566675()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_F8F0535370566675_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_EA738FEEACA41080_OFFSET))(this);
	}

	::Proto::EntityData* E1A10C393F486181(::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::Proto::EntityData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BCDEE16776271263_E1A10C393F486181_OFFSET))(this, FFD02C3754DD2B09);
	}

	::System::Void EDE648F1027348A0(::miHoYo::HYG::Dyeing::MaterialConfig* A88E73C3BC84D444, ::miHoYo::HYG::Dyeing::ColorBlockData* AC5B0DF7399E2625, ::System::Single F353943FAFD51197)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Dyeing::MaterialConfig*, ::miHoYo::HYG::Dyeing::ColorBlockData*, ::System::Single))((::PBYTE)hIl2Cpp + BCDEE16776271263_EDE648F1027348A0_OFFSET))(this, A88E73C3BC84D444, AC5B0DF7399E2625, F353943FAFD51197);
	}

	::System::Void E94A595E432E61EC(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* B104A361DA254E42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + BCDEE16776271263_E94A595E432E61EC_OFFSET))(this, B104A361DA254E42);
	}

	::System::Void AFE288018ADE470B(::E00B08D5FFCAA342* B5CA84718C7935DB)
	{
		return ((::System::Void(*)(::PVOID, ::E00B08D5FFCAA342*))((::PBYTE)hIl2Cpp + BCDEE16776271263_AFE288018ADE470B_OFFSET))(this, B5CA84718C7935DB);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FAE850F0A6AB2EBA(::Proto::EntityData* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + BCDEE16776271263_FAE850F0A6AB2EBA_OFFSET))(this, F6F32CF7A4B970B5);
	}

	static ::System::Void ED5B0D32E3772B0A(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* ED7F41EBF8F99B86, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::FurnitureRegionDyeingInfo*>* E35136D3F9C59332)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::FurnitureRegionDyeingInfo*>*))((::PBYTE)hIl2Cpp + BCDEE16776271263_ED5B0D32E3772B0A_OFFSET))(ED7F41EBF8F99B86, E35136D3F9C59332);
	}

	::System::Void A5F9892FC1EA66A3(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + BCDEE16776271263_A5F9892FC1EA66A3_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void F8D6EE5D8D8C757F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_F8D6EE5D8D8C757F_OFFSET))(this);
	}

	::System::Void AA80E711CDC1D7CE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_AA80E711CDC1D7CE_OFFSET))(this);
	}

	::System::Void AE72A955CA65CC35(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* B104A361DA254E42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + BCDEE16776271263_AE72A955CA65CC35_OFFSET))(this, B104A361DA254E42);
	}

	::System::Void BB8ED09FC8DC27AC(::miHoYo::HYG::Dyeing::MaterialConfig* A88E73C3BC84D444, ::miHoYo::HYG::Dyeing::ColorBlockData* AC5B0DF7399E2625, ::System::Single F353943FAFD51197)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Dyeing::MaterialConfig*, ::miHoYo::HYG::Dyeing::ColorBlockData*, ::System::Single))((::PBYTE)hIl2Cpp + BCDEE16776271263_BB8ED09FC8DC27AC_OFFSET))(this, A88E73C3BC84D444, AC5B0DF7399E2625, F353943FAFD51197);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* AEADAA14DA8C0DB7()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_AEADAA14DA8C0DB7_OFFSET))(this);
	}

	::System::Void E868AE1548C800FD(::System::UInt32 FB4A3C55DE66C4A2, ::System::Single F353943FAFD51197)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + BCDEE16776271263_E868AE1548C800FD_OFFSET))(this, FB4A3C55DE66C4A2, F353943FAFD51197);
	}

	static ::System::Void ED5B0D32E3772B0A_1(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* ED7F41EBF8F99B86, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::FurnitureRegionDyeingInfoWrapper>* E35136D3F9C59332)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::FurnitureRegionDyeingInfoWrapper>*))((::PBYTE)hIl2Cpp + BCDEE16776271263_ED5B0D32E3772B0A_1_OFFSET))(ED7F41EBF8F99B86, E35136D3F9C59332);
	}

	::System::Boolean B8DB22FF6BA803F0(::miHoYo::HYG::Dyeing::ColorBlockData* F4CE6AF6A840A203, ::System::Int32 A3470FB4796DBBB1, ::System::String*& F9003B5D70220B93)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Dyeing::ColorBlockData*, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + BCDEE16776271263_B8DB22FF6BA803F0_OFFSET))(this, F4CE6AF6A840A203, A3470FB4796DBBB1, F9003B5D70220B93);
	}

	::System::Void F739C6FC143EEA0E(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + BCDEE16776271263_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void EF4CC1A028A7BEFB(::System::UInt32 A798D77589A1327C, ::System::UInt32 FB4A3C55DE66C4A2, ::System::UInt32 E886F6473D2F6F7C, ::E00B08D5FFCAA342* B5CA84718C7935DB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::E00B08D5FFCAA342*))((::PBYTE)hIl2Cpp + BCDEE16776271263_EF4CC1A028A7BEFB_OFFSET))(this, A798D77589A1327C, FB4A3C55DE66C4A2, E886F6473D2F6F7C, B5CA84718C7935DB);
	}

	::System::Void F739C6FC143EEA0E_1(::miHoYo::HYG::Entities::EditingEntityData F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + BCDEE16776271263_F739C6FC143EEA0E_1_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void A68CA96B0A97F1FC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEE16776271263_A68CA96B0A97F1FC_OFFSET))(this);
	}
};
