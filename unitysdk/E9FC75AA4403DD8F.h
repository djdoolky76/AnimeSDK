#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ChronographActionType.h"
#include "unitysdk/miHoYo/HYG/Entities/ChronographInteractionState.h"
#include "unitysdk/miHoYo/HYG/Entities/ChronographState.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/System/ValueTuple_2.h"

class A31361E991C8D372;
class B5BC5960FD0E048B;
class BBFAB74C58606894;
class BC5A0AE02C8DA75C;
class F14153724FBB4353;
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define E9FC75AA4403DD8F_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA90FA40)
#define E9FC75AA4403DD8F_A2FD1149AA2CED2A_OFFSET UNITYSDK_OFFSET(0xA90FFA0)
#define E9FC75AA4403DD8F_A32B2030F1F70BCD_OFFSET UNITYSDK_OFFSET(0xA90CBE0)
#define E9FC75AA4403DD8F_A3D0D47FC2937384_OFFSET UNITYSDK_OFFSET(0xA90EA40)
#define E9FC75AA4403DD8F_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0xA90FF00)
#define E9FC75AA4403DD8F_A6E2C493D498D714_OFFSET UNITYSDK_OFFSET(0xA90D570)
#define E9FC75AA4403DD8F_A7A32C806346C555_OFFSET UNITYSDK_OFFSET(0xA910210)
#define E9FC75AA4403DD8F_AD731B25E1EE9DDD_OFFSET UNITYSDK_OFFSET(0xA90F010)
#define E9FC75AA4403DD8F_AE7EFA83DF826E5F_OFFSET UNITYSDK_OFFSET(0xA90D450)
#define E9FC75AA4403DD8F_AF5CF5E6B9689288_OFFSET UNITYSDK_OFFSET(0xA90C0D0)
#define E9FC75AA4403DD8F_B2C356781F4F40E4_OFFSET UNITYSDK_OFFSET(0xA90C010)
#define E9FC75AA4403DD8F_B6091F663AC3A5B8_OFFSET UNITYSDK_OFFSET(0xA90DAE0)
#define E9FC75AA4403DD8F_B651ACE788D65096_OFFSET UNITYSDK_OFFSET(0xA90CA70)
#define E9FC75AA4403DD8F_B6E2E7410B333524_OFFSET UNITYSDK_OFFSET(0xA90CD70)
#define E9FC75AA4403DD8F_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xA90F4B0)
#define E9FC75AA4403DD8F_B9C6AAF81ABB8068_OFFSET UNITYSDK_OFFSET(0xA90EDA0)
#define E9FC75AA4403DD8F_BB7E924FA1F2F707_OFFSET UNITYSDK_OFFSET(0xA9104B0)
#define E9FC75AA4403DD8F_E58CB87BD07246BB_OFFSET UNITYSDK_OFFSET(0xA90C3D0)
#define E9FC75AA4403DD8F_E73E18B9C4D6FE1A_OFFSET UNITYSDK_OFFSET(0xA90EF60)
#define E9FC75AA4403DD8F_E92FD33418EE10E4_OFFSET UNITYSDK_OFFSET(0xA90C940)
#define E9FC75AA4403DD8F_E94C26EDB7E546A0_OFFSET UNITYSDK_OFFSET(0xA90C620)
#define E9FC75AA4403DD8F_EC78346BAECBEA70_OFFSET UNITYSDK_OFFSET(0xA90D0E0)
#define E9FC75AA4403DD8F_ECCDB20AD12B01CE_OFFSET UNITYSDK_OFFSET(0xA90C1D0)
#define E9FC75AA4403DD8F_EECDC427D1A95D82_OFFSET UNITYSDK_OFFSET(0xA90F4C0)
#define E9FC75AA4403DD8F_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA90F650)
#define E9FC75AA4403DD8F_F063A4A41ED5587D_OFFSET UNITYSDK_OFFSET(0xA90F3F0)
#define E9FC75AA4403DD8F_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xA90F230)
#define E9FC75AA4403DD8F_F4EC453625D195F2_OFFSET UNITYSDK_OFFSET(0xA9103E0)
#define E9FC75AA4403DD8F_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0xA90F120)
#define E9FC75AA4403DD8F_F955E77F082C8038_OFFSET UNITYSDK_OFFSET(0xA910560)
#define E9FC75AA4403DD8F_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA90CE20)
#define E9FC75AA4403DD8F_FC91F095ADEA0768_OFFSET UNITYSDK_OFFSET(0xA90FCE0)
#define E9FC75AA4403DD8F_FE8EC2EAC499BA34_OFFSET UNITYSDK_OFFSET(0xA90FA50)
#define E9FC75AA4403DD8F_FEF74E42436CF033_OFFSET UNITYSDK_OFFSET(0xA90D250)
#define E9FC75AA4403DD8F_FF5EBB5A8938F564_OFFSET UNITYSDK_OFFSET(0xA90FE20)
#define E9FC75AA4403DD8F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA90FDC0)
#define E9FC75AA4403DD8F__CTOR_OFFSET UNITYSDK_OFFSET(0xA9101A0)

inline static constexpr unsigned int E9FC75AA4403DD8F_TypeDefinitionIndex = 3585;

class E9FC75AA4403DD8F : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Int32* StaticGet_F2A82800273AE5F3()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E9FC75AA4403DD8F_TypeDefinitionIndex)->GetStaticField(0x7764, 1);
	}
	static ::System::Int32* StaticGet_B64B18C53C2BA931()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E9FC75AA4403DD8F_TypeDefinitionIndex)->GetStaticField(0x7768, 1);
	}
	static ::System::Int32* StaticGet_FB8D56F92D869356()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E9FC75AA4403DD8F_TypeDefinitionIndex)->GetStaticField(0x776C, 1);
	}
	// static const ::System::Int32 F119786598469143 = 0x4; // 0x0
	// static const ::System::UInt32 B46BD3393B286C10 = 0x3E8; // 0x0
	// static const ::System::Int32 F146217BE7BD009B = -0x1; // 0x0
	// static const ::System::UInt64 EC0B3995F8458F6D = 0x57E3F; // 0x0
	::Il2CppArray<::System::UInt64>* E35A7BB81ADA5950; // 0x58
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::ChronographInteractionState, ::System::UInt32>* EE3D9F264CF87F90; // 0x60
	::Il2CppArray<::UnityEngine::Material*>* B99560ED51F883AC; // 0x68
	::System::Collections::Generic::List_1<::System::UInt64>* FFC800E15424A2D4; // 0x70
	::A31361E991C8D372* FA82FB331DBC7427; // 0x78
	::BC5A0AE02C8DA75C* E56E63C3F0370869; // 0x80
	::BBFAB74C58606894* AF9AB05D86CB3355; // 0x88
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::ChronographInteractionState, ::miHoYo::HYG::Localization::TextMapContent*>* F9D130FC024ECC46; // 0x90
	::Il2CppArray<::F14153724FBB4353*>* B783AFD57762B918; // 0x98
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* F269687590C006FF; // 0xA0
	::F14153724FBB4353* F1BC280F2D26C6C3; // 0xA8
	::UnityEngine::Transform* F534EBC75A3F5875; // 0xB0
	::System::Int32 A60D7F00C2AA7CE6; // 0xB8
	::System::Byte _padding0[0x4];
	::System::UInt64 A7290AF94A6A2F28; // 0xC0
	::System::UInt64 F84CB6CEE32B6DF4; // 0xC8
	::System::Int32 BD300BCA147A90AB; // 0xD0
	::System::Int32 F590535765508A9D; // 0xD4
	::System::UInt64 BAB6F6A2C5796017; // 0xD8
	::System::UInt64 EF27309BB7702526; // 0xE0
	::System::Boolean FBCA5A6DE0B2D095; // 0xE8
	::System::Byte _padding1[0x3];
	::miHoYo::HYG::Entities::ChronographState F859F02259594165; // 0xEC
	::System::UInt64 B05BA1DECAAEDDFE; // 0xF0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F__CTOR_OFFSET))(this);
	}

	::System::Boolean B2C356781F4F40E4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_B2C356781F4F40E4_OFFSET))(this);
	}

	::System::Void AF5CF5E6B9689288()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_AF5CF5E6B9689288_OFFSET))(this);
	}

	::System::Void E94C26EDB7E546A0(::System::UInt64 E7CD6B681DD6ABB8, ::System::UInt64 ECC7308A30AFBC28, ::System::Boolean A73F3E90F025A03B, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* B8AD626266F3D115)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::Boolean, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_E94C26EDB7E546A0_OFFSET))(this, E7CD6B681DD6ABB8, ECC7308A30AFBC28, A73F3E90F025A03B, B8AD626266F3D115);
	}

	::System::Void B6E2E7410B333524(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::ChronographInteractionState, ::System::UInt32>* A372F7A580CB7F8B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::ChronographInteractionState, ::System::UInt32>*))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_B6E2E7410B333524_OFFSET))(this, A372F7A580CB7F8B);
	}

	::System::Void B651ACE788D65096()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_B651ACE788D65096_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void FEF74E42436CF033()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_FEF74E42436CF033_OFFSET))(this);
	}

	::System::Void AE7EFA83DF826E5F(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_AE7EFA83DF826E5F_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void B6091F663AC3A5B8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_B6091F663AC3A5B8_OFFSET))(this);
	}

	::miHoYo::HYG::Localization::TextMapContent* B9C6AAF81ABB8068()
	{
		return ((::miHoYo::HYG::Localization::TextMapContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_B9C6AAF81ABB8068_OFFSET))(this);
	}

	::System::Void AD731B25E1EE9DDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_AD731B25E1EE9DDD_OFFSET))(this);
	}

	::System::Void F739C6FC143EEA0E(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	static ::System::Void A3D0D47FC2937384(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*>>* E85F03E480533AF4)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*>>*))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_A3D0D47FC2937384_OFFSET))(BC540AF61DCC47B7, E85F03E480533AF4);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_B733EEAA29E5306F_OFFSET))(this);
	}

	static ::System::Void EECDC427D1A95D82(::UnityEngine::Material* B81365029BF3C26C, ::System::UInt64 A6E1D2E696273857)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::System::UInt64))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_EECDC427D1A95D82_OFFSET))(B81365029BF3C26C, A6E1D2E696273857);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void EC78346BAECBEA70()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_EC78346BAECBEA70_OFFSET))(this);
	}

	::System::Void ECCDB20AD12B01CE(::Proto::ChronographActionType B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ChronographActionType))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_ECCDB20AD12B01CE_OFFSET))(this, B68FE63E3C4511BA);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void A32B2030F1F70BCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_A32B2030F1F70BCD_OFFSET))(this);
	}

	::System::Void FC91F095ADEA0768(::System::Int32 FB183E87F785971F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_FC91F095ADEA0768_OFFSET))(this, FB183E87F785971F);
	}

	::System::Void FF5EBB5A8938F564(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_FF5EBB5A8938F564_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::miHoYo::HYG::Entities::ChronographInteractionState E73E18B9C4D6FE1A()
	{
		return ((::miHoYo::HYG::Entities::ChronographInteractionState(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_E73E18B9C4D6FE1A_OFFSET))(this);
	}

	::System::Void A5F9892FC1EA66A3(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_A5F9892FC1EA66A3_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void FE8EC2EAC499BA34(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_FE8EC2EAC499BA34_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Boolean E92FD33418EE10E4(::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* FA7B87D6944B2BC6)
	{
		return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_E92FD33418EE10E4_OFFSET))(this, FA7B87D6944B2BC6);
	}

	::System::Void F063A4A41ED5587D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_F063A4A41ED5587D_OFFSET))(this);
	}

	::miHoYo::HYG::Localization::TextMapContent* A7A32C806346C555()
	{
		return ((::miHoYo::HYG::Localization::TextMapContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_A7A32C806346C555_OFFSET))(this);
	}

	::System::Void BB7E924FA1F2F707(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::ChronographInteractionState, ::miHoYo::HYG::Localization::TextMapContent*>* B7AB56B338017692)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::ChronographInteractionState, ::miHoYo::HYG::Localization::TextMapContent*>*))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_BB7E924FA1F2F707_OFFSET))(this, B7AB56B338017692);
	}

	::System::Void A2FD1149AA2CED2A(::F14153724FBB4353* EA4D5A3C86E348D1, ::System::UInt64 A6E1D2E696273857)
	{
		return ((::System::Void(*)(::PVOID, ::F14153724FBB4353*, ::System::UInt64))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_A2FD1149AA2CED2A_OFFSET))(this, EA4D5A3C86E348D1, A6E1D2E696273857);
	}

	static ::System::UInt64 F955E77F082C8038()
	{
		return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_F955E77F082C8038_OFFSET))();
	}

	::miHoYo::HYG::Entities::ChronographInteractionState F4EC453625D195F2()
	{
		return ((::miHoYo::HYG::Entities::ChronographInteractionState(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_F4EC453625D195F2_OFFSET))(this);
	}

	::System::Void E58CB87BD07246BB(::miHoYo::HYG::Entities::ChronographInteractionState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ChronographInteractionState))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_E58CB87BD07246BB_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Void A6E2C493D498D714()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9FC75AA4403DD8F_A6E2C493D498D714_OFFSET))(this);
	}
};
