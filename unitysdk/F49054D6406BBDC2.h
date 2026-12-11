#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/LoadMode.h"
#include "unitysdk/miHoYo/HYG/Entities/AnimationConfigAvatarType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"

class EA151B33EE251D80;
class F142B6EA45761718;
namespace Newtonsoft::Json { class JsonSerializerSettings; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace miHoYo::HYG { class TagTransitionConfig; }
namespace miHoYo::HYG::DOAnimation { class AvatarPropertyStreamEntry; }
namespace miHoYo::HYG::DOAnimation { class DOAConfigCommonTag; }
namespace miHoYo::HYG::DOAnimation { class DOALayerConfig; }
namespace miHoYo::HYG::DOAnimation { class DOAMdbStateGroup; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimelineIndex; }
namespace miHoYo::HYG::DOAnimation { class IKConfig; }
namespace miHoYo::HYG::DOAnimation { class MeshSpaceBlendBoneConfig; }
namespace miHoYo::HYG::DOAnimation { class MeshSpaceTopBoneConfig; }

#define F49054D6406BBDC2_A23B7B1BF1D55605_OFFSET UNITYSDK_OFFSET(0xCE15050)
#define F49054D6406BBDC2_A45FF2FB82FF6949_OFFSET UNITYSDK_OFFSET(0xCE109B0)
#define F49054D6406BBDC2_A59E0397715958FB_OFFSET UNITYSDK_OFFSET(0xCE13DD0)
#define F49054D6406BBDC2_A6C998165A6F5EC6_OFFSET UNITYSDK_OFFSET(0xCE124A0)
#define F49054D6406BBDC2_A7A978A42295A116_OFFSET UNITYSDK_OFFSET(0xCE104E0)
#define F49054D6406BBDC2_A802FE7414F70597_OFFSET UNITYSDK_OFFSET(0xCE10350)
#define F49054D6406BBDC2_ABCC26D581CE816B_OFFSET UNITYSDK_OFFSET(0xCE152A0)
#define F49054D6406BBDC2_ACA3EA4818F56E74_OFFSET UNITYSDK_OFFSET(0xCE10A60)
#define F49054D6406BBDC2_B0D449881396B6CA_OFFSET UNITYSDK_OFFSET(0xCE10340)
#define F49054D6406BBDC2_B0F82B0E52022FB2_OFFSET UNITYSDK_OFFSET(0xCE0F0E0)
#define F49054D6406BBDC2_B10171C549327ABF_OFFSET UNITYSDK_OFFSET(0xCE12E30)
#define F49054D6406BBDC2_B143070DE30C2672_OFFSET UNITYSDK_OFFSET(0xCE10D60)
#define F49054D6406BBDC2_B24BB4FD8686676C_OFFSET UNITYSDK_OFFSET(0xCE12410)
#define F49054D6406BBDC2_B374ACD9132E4450_OFFSET UNITYSDK_OFFSET(0xCE13B20)
#define F49054D6406BBDC2_B3ADD449F444D4CF_OFFSET UNITYSDK_OFFSET(0xCE0EC60)
#define F49054D6406BBDC2_B509A0FB0FE94544_OFFSET UNITYSDK_OFFSET(0xCE10070)
#define F49054D6406BBDC2_B52350B437B17B3D_OFFSET UNITYSDK_OFFSET(0xCE14E90)
#define F49054D6406BBDC2_B5D78528872425DF_OFFSET UNITYSDK_OFFSET(0xCE0E6C0)
#define F49054D6406BBDC2_B8E434681DA8AE4E_OFFSET UNITYSDK_OFFSET(0xCE13B10)
#define F49054D6406BBDC2_B94046B7C091AD1B_OFFSET UNITYSDK_OFFSET(0xCE12A30)
#define F49054D6406BBDC2_B9998FE9EDEA9BFC_OFFSET UNITYSDK_OFFSET(0xCE0F540)
#define F49054D6406BBDC2_B9B0706874531506_OFFSET UNITYSDK_OFFSET(0xCE14360)
#define F49054D6406BBDC2_BA10B54C44ADFEB6_OFFSET UNITYSDK_OFFSET(0xCE14E80)
#define F49054D6406BBDC2_BBAF10AD40431521_OFFSET UNITYSDK_OFFSET(0xCE13870)
#define F49054D6406BBDC2_BC1CD3F600AF5A9A_OFFSET UNITYSDK_OFFSET(0xCE14E70)
#define F49054D6406BBDC2_BC9DB8CC4B6ED9B6_OFFSET UNITYSDK_OFFSET(0xCE10330)
#define F49054D6406BBDC2_BCFE8929C345E181_OFFSET UNITYSDK_OFFSET(0xCE0D2E0)
#define F49054D6406BBDC2_BDBAA9AED6C7E30F_OFFSET UNITYSDK_OFFSET(0xCE113C0)
#define F49054D6406BBDC2_BF47388B863C3301_OFFSET UNITYSDK_OFFSET(0xCE14E40)
#define F49054D6406BBDC2_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xCE13C20)
#define F49054D6406BBDC2_E26BD9B0808AF292_OFFSET UNITYSDK_OFFSET(0xCE0EA10)
#define F49054D6406BBDC2_E2B444C7D1A6EE67_1_OFFSET UNITYSDK_OFFSET(0xCE13D20)
#define F49054D6406BBDC2_E3DBDF4A9B9114F3_OFFSET UNITYSDK_OFFSET(0xCE152B0)
#define F49054D6406BBDC2_E59B809A9A928965_OFFSET UNITYSDK_OFFSET(0xCE11190)
#define F49054D6406BBDC2_E6E4C9D48298572B_OFFSET UNITYSDK_OFFSET(0xCE0E4E0)
#define F49054D6406BBDC2_E7EB9FFA916B1C90_OFFSET UNITYSDK_OFFSET(0xCE14960)
#define F49054D6406BBDC2_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xCE14370)
#define F49054D6406BBDC2_E85469A6E1FA542B_OFFSET UNITYSDK_OFFSET(0xCE10320)
#define F49054D6406BBDC2_E8B45C41054B3BF7_OFFSET UNITYSDK_OFFSET(0xCE117E0)
#define F49054D6406BBDC2_E8D928E9270D6849_OFFSET UNITYSDK_OFFSET(0xCE10060)
#define F49054D6406BBDC2_EA9738EE47DE54DE_OFFSET UNITYSDK_OFFSET(0xCE14350)
#define F49054D6406BBDC2_EB3EDDBCA8E656E1_OFFSET UNITYSDK_OFFSET(0xCE14490)
#define F49054D6406BBDC2_ECE8B1BCAD59EF62_1_OFFSET UNITYSDK_OFFSET(0xCE15620)
#define F49054D6406BBDC2_ECE8B1BCAD59EF62_OFFSET UNITYSDK_OFFSET(0xCE14720)
#define F49054D6406BBDC2_ED2C87B3CAA9E2B2_OFFSET UNITYSDK_OFFSET(0xCE13D10)
#define F49054D6406BBDC2_ED684FEED461B487_OFFSET UNITYSDK_OFFSET(0xCE13460)
#define F49054D6406BBDC2_F081071B6ECDF6B7_OFFSET UNITYSDK_OFFSET(0xCE11EF0)
#define F49054D6406BBDC2_F0EE94C7CA04A845_OFFSET UNITYSDK_OFFSET(0xCE0F740)
#define F49054D6406BBDC2_F34FB3E8DF293CE8_OFFSET UNITYSDK_OFFSET(0xCE10F10)
#define F49054D6406BBDC2_F3708DAC0B866F65_OFFSET UNITYSDK_OFFSET(0xCE10580)
#define F49054D6406BBDC2_F41D2D844E64085B_OFFSET UNITYSDK_OFFSET(0xCE152C0)
#define F49054D6406BBDC2_F4FCFFF4A17DD157_OFFSET UNITYSDK_OFFSET(0xCE15610)
#define F49054D6406BBDC2_F6B8CE6E46185A68_OFFSET UNITYSDK_OFFSET(0xCE10140)
#define F49054D6406BBDC2_F7E981D4C201A132_OFFSET UNITYSDK_OFFSET(0xCE13B30)
#define F49054D6406BBDC2_F94E0BD02EE40B3C_OFFSET UNITYSDK_OFFSET(0xCE104F0)
#define F49054D6406BBDC2_F998E9AA63BB33CA_OFFSET UNITYSDK_OFFSET(0xCE0EA20)
#define F49054D6406BBDC2_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xCE10780)
#define F49054D6406BBDC2_FA95872A83DD2D0E_OFFSET UNITYSDK_OFFSET(0xCE113B0)
#define F49054D6406BBDC2_FA9A4E81244A2B82_OFFSET UNITYSDK_OFFSET(0xCE0FAE0)
#define F49054D6406BBDC2_FD71A0F9B88E8D31_OFFSET UNITYSDK_OFFSET(0xCE15060)
#define F49054D6406BBDC2_FDB7A783CB379C6F_OFFSET UNITYSDK_OFFSET(0xCE115A0)
#define F49054D6406BBDC2__CCTOR_OFFSET UNITYSDK_OFFSET(0xCE13B40)
#define F49054D6406BBDC2__CTOR_OFFSET UNITYSDK_OFFSET(0xCE130C0)

inline static constexpr unsigned int F49054D6406BBDC2_TypeDefinitionIndex = 16396;

class F49054D6406BBDC2 : public ::System::Object
{
public:
	static ::System::String** StaticGet_E2007811C4516326()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_TypeDefinitionIndex)->GetStaticField(0x8060, 2);
	}
	static ::System::String** StaticGet_BF52B27E99D2BA72()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_TypeDefinitionIndex)->GetStaticField(0x8068, 2);
	}
	static ::System::String** StaticGet_ACBD1CDA6DA2C85A()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_TypeDefinitionIndex)->GetStaticField(0x8070, 2);
	}
	static ::System::String** StaticGet_A84E06538D0EDC85()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_TypeDefinitionIndex)->GetStaticField(0x8078, 2);
	}
	static ::System::String** StaticGet_F820028751F14826()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_TypeDefinitionIndex)->GetStaticField(0x8080, 2);
	}
	static ::System::String** StaticGet_F66DA5048C158847()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_TypeDefinitionIndex)->GetStaticField(0x8088, 2);
	}
	static ::F49054D6406BBDC2** StaticGet_BB69D094D23CE0D9()
	{
		return (::F49054D6406BBDC2**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_TypeDefinitionIndex)->GetStaticField(0x8090, 2);
	}
	static ::System::String** StaticGet_EDE9A2372A4BCCBA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_TypeDefinitionIndex)->GetStaticField(0x8098, 2);
	}
	static ::System::String** StaticGet_EE0371F0E52E8803()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_TypeDefinitionIndex)->GetStaticField(0x80A0, 2);
	}
	static ::System::String** StaticGet_BC54B3C9A65D9C16()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_TypeDefinitionIndex)->GetStaticField(0x80A8, 2);
	}
	static ::System::String** StaticGet_A39F02615CC40DE4()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_TypeDefinitionIndex)->GetStaticField(0x80B0, 2);
	}
	static ::System::String** StaticGet_B5A5BC8D8E402A05()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_TypeDefinitionIndex)->GetStaticField(0x80B8, 2);
	}
	static ::System::String** StaticGet_BD3FDD26BD4A7046()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_TypeDefinitionIndex)->GetStaticField(0x80C0, 2);
	}
	// static const ::System::Int32 F5348861401EDCB3 = 0x64; // 0x0
	// static const ::System::Int32 F592222BBC6A44E3 = 0x5; // 0x0
	// static const ::System::Int32 ED33CDE2819F1A02 = 0x64; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::DOAnimation::DOActionTimeline*>* F797F2E53F3A7FDE; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::DOALayerConfig*>* A5F5DA99DB8F5B1B; // 0x18
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MaskOption, ::miHoYo::HYG::DOAnimation::MeshSpaceTopBoneConfig*>* E85C252CB565AD80; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::DOAMdbStateGroup*>* E72215832FC8CB62; // 0x28
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::AnimationConfigAvatarType, ::System::Collections::Generic::List_1<::System::UInt64>*>* E07B4859D88F3EAC; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::miHoYo::HYG::TagTransitionConfig*>*>* B3D8D9D689D8BF1E; // 0x38
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::F142B6EA45761718*>* FD4193A16DB4927A; // 0x40
	::Newtonsoft::Json::JsonSerializerSettings* B0CBFA4ECA699B59; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt64>*>* F4CE4FB56A55B3AC; // 0x50
	::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::AvatarPropertyStreamEntry*>* ABC01B677751E180; // 0x58
	::System::Collections::Generic::HashSet_1<::System::UInt64>* BB68AEF5E9918D39; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* EE3339A2C4310F71; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::IKConfig*>* F99295A5C149CCCA; // 0x70
	::System::Collections::Generic::List_1<::EA151B33EE251D80*>* B227AE612DC74D92; // 0x78
	::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionTimelineIndex*>* F6B86C380833C8D2; // 0x80
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MaskOption, ::miHoYo::HYG::DOAnimation::MeshSpaceBlendBoneConfig*>* EC6319A2842EB2C7; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* F336FB637EB8D1C6; // 0x90
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::DOAnimation::DOActionTimelineIndex*>* AD570101ACAEF5D3; // 0x98
	::System::Collections::Generic::LinkedList_1<::System::UInt64>* F3EF7F09036AC967; // 0xA0
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::UInt64>*>* B8DB0DF0F5909377; // 0xA8
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::F142B6EA45761718*>* EEECD757768F9EBE; // 0xB0
	::System::Collections::Generic::Queue_1<::System::UInt64>* A95DB5860A6B2764; // 0xB8
	::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAConfigCommonTag*>* AC6D47E530FDE9F1; // 0xC0
	::System::Collections::Generic::Queue_1<::System::UInt64>* F5E8ADA15CA21A75; // 0xC8
	::System::Int32 F020D65FA7D456D1; // 0xD0
	::System::Int32 FA65EE1C887E21C1; // 0xD4
	::miHoYo::HYG::DOAnimation::LoadMode B14323D8221E18B8; // 0xD8
	::System::Boolean AB788ACC8779C1B0; // 0xDC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F49054D6406BBDC2__CCTOR_OFFSET))();
	}

	::System::Void BCFE8929C345E181()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_BCFE8929C345E181_OFFSET))(this);
	}

	::miHoYo::HYG::DOAnimation::IKConfig* E6E4C9D48298572B(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::miHoYo::HYG::DOAnimation::IKConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E6E4C9D48298572B_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::Void B5D78528872425DF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B5D78528872425DF_OFFSET))(this);
	}

	::System::Void E26BD9B0808AF292(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MaskOption, ::miHoYo::HYG::DOAnimation::MeshSpaceTopBoneConfig*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MaskOption, ::miHoYo::HYG::DOAnimation::MeshSpaceTopBoneConfig*>*))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E26BD9B0808AF292_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F998E9AA63BB33CA(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::AnimationConfigAvatarType F47E12118A6777FF, ::miHoYo::HYG::GameplayTags::GameplayTag F3913CF30A23712E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::AnimationConfigAvatarType, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F998E9AA63BB33CA_OFFSET))(this, A798D77589A1327C, F47E12118A6777FF, F3913CF30A23712E);
	}

	::System::Void B0F82B0E52022FB2(::miHoYo::HYG::DOAnimation::LoadMode FCD91AD83B0DE78D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::LoadMode))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B0F82B0E52022FB2_OFFSET))(this, FCD91AD83B0DE78D);
	}

	::System::Void FA9A4E81244A2B82(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::AnimationConfigAvatarType F47E12118A6777FF, ::miHoYo::HYG::GameplayTags::GameplayTag F3913CF30A23712E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::AnimationConfigAvatarType, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_FA9A4E81244A2B82_OFFSET))(this, A798D77589A1327C, F47E12118A6777FF, F3913CF30A23712E);
	}

	::System::Void E8D928E9270D6849(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MaskOption, ::miHoYo::HYG::DOAnimation::MeshSpaceBlendBoneConfig*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MaskOption, ::miHoYo::HYG::DOAnimation::MeshSpaceBlendBoneConfig*>*))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E8D928E9270D6849_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B509A0FB0FE94544(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B509A0FB0FE94544_OFFSET))(this, E0AD141993B5C6FE);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::AvatarPropertyStreamEntry*>* E85469A6E1FA542B()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::AvatarPropertyStreamEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E85469A6E1FA542B_OFFSET))(this);
	}

	::System::Void BC9DB8CC4B6ED9B6(::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::DOALayerConfig*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::DOALayerConfig*>*))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_BC9DB8CC4B6ED9B6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::DOAMdbStateGroup*>* B0D449881396B6CA()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::DOAMdbStateGroup*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B0D449881396B6CA_OFFSET))(this);
	}

	::System::Void A802FE7414F70597()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_A802FE7414F70597_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAConfigCommonTag*>* A7A978A42295A116()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAConfigCommonTag*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_A7A978A42295A116_OFFSET))(this);
	}

	::miHoYo::HYG::DOAnimation::DOALayerConfig* F94E0BD02EE40B3C()
	{
		return ((::miHoYo::HYG::DOAnimation::DOALayerConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F94E0BD02EE40B3C_OFFSET))(this);
	}

	::System::Void F3708DAC0B866F65()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F3708DAC0B866F65_OFFSET))(this);
	}

	::System::Void ACA3EA4818F56E74()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_ACA3EA4818F56E74_OFFSET))(this);
	}

	::System::Void F34FB3E8DF293CE8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F34FB3E8DF293CE8_OFFSET))(this);
	}

	::System::Boolean E59B809A9A928965(::System::String* E72BDBB74FF9E4A2, ::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTag F3913CF30A23712E, ::System::UInt64& A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64&))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E59B809A9A928965_OFFSET))(this, E72BDBB74FF9E4A2, A798D77589A1327C, F3913CF30A23712E, A4976DFCF4542F84);
	}

	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MaskOption, ::miHoYo::HYG::DOAnimation::MeshSpaceBlendBoneConfig*>* FA95872A83DD2D0E()
	{
		return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MaskOption, ::miHoYo::HYG::DOAnimation::MeshSpaceBlendBoneConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_FA95872A83DD2D0E_OFFSET))(this);
	}

	::System::Void A45FF2FB82FF6949()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_A45FF2FB82FF6949_OFFSET))(this);
	}

	::System::Void F0EE94C7CA04A845()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F0EE94C7CA04A845_OFFSET))(this);
	}

	::System::Void BDBAA9AED6C7E30F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_BDBAA9AED6C7E30F_OFFSET))(this);
	}

	::System::Boolean FDB7A783CB379C6F(::System::UInt64 A4976DFCF4542F84, ::miHoYo::HYG::DOAnimation::DOActionTimeline*& E0AD141993B5C6FE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::DOAnimation::DOActionTimeline*&))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_FDB7A783CB379C6F_OFFSET))(this, A4976DFCF4542F84, E0AD141993B5C6FE);
	}

	::System::Void F081071B6ECDF6B7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F081071B6ECDF6B7_OFFSET))(this);
	}

	::miHoYo::HYG::DOAnimation::DOALayerConfig* B24BB4FD8686676C()
	{
		return ((::miHoYo::HYG::DOAnimation::DOALayerConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B24BB4FD8686676C_OFFSET))(this);
	}

	::System::Void B143070DE30C2672()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B143070DE30C2672_OFFSET))(this);
	}

	::miHoYo::HYG::DOAnimation::DOActionTimeline* BBAF10AD40431521(::System::UInt64 A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::DOAnimation::DOActionTimeline*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_BBAF10AD40431521_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Void B8E434681DA8AE4E(::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::DOAMdbStateGroup*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::DOAMdbStateGroup*>*))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B8E434681DA8AE4E_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::DOAnimation::DOActionTimeline* E8B45C41054B3BF7(::System::UInt64 A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::DOAnimation::DOActionTimeline*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E8B45C41054B3BF7_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MaskOption, ::miHoYo::HYG::DOAnimation::MeshSpaceTopBoneConfig*>* B374ACD9132E4450()
	{
		return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MaskOption, ::miHoYo::HYG::DOAnimation::MeshSpaceTopBoneConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B374ACD9132E4450_OFFSET))(this);
	}

	::System::Void B10171C549327ABF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B10171C549327ABF_OFFSET))(this);
	}

	::System::Void F7E981D4C201A132(::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAConfigCommonTag*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAConfigCommonTag*>*))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F7E981D4C201A132_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E01ABC239F0E88C1_OFFSET))();
	}

	::System::Collections::Generic::List_1<::EA151B33EE251D80*>* ED2C87B3CAA9E2B2()
	{
		return ((::System::Collections::Generic::List_1<::EA151B33EE251D80*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_ED2C87B3CAA9E2B2_OFFSET))(this);
	}

	::miHoYo::HYG::DOAnimation::DOActionTimeline* E2B444C7D1A6EE67_1(::System::UInt64 A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::DOAnimation::DOActionTimeline*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E2B444C7D1A6EE67_1_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void EA9738EE47DE54DE(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::miHoYo::HYG::TagTransitionConfig*>*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::miHoYo::HYG::TagTransitionConfig*>*>*))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_EA9738EE47DE54DE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A59E0397715958FB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_A59E0397715958FB_OFFSET))(this);
	}

	::System::Void B9B0706874531506(::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::AvatarPropertyStreamEntry*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::AvatarPropertyStreamEntry*>*))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B9B0706874531506_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E84542482F940AEF_OFFSET))();
	}

	::System::Collections::Generic::HashSet_1<::System::UInt64>* B3ADD449F444D4CF(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::AnimationConfigAvatarType F47E12118A6777FF, ::miHoYo::HYG::GameplayTags::GameplayTag F3913CF30A23712E)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::AnimationConfigAvatarType, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B3ADD449F444D4CF_OFFSET))(this, A798D77589A1327C, F47E12118A6777FF, F3913CF30A23712E);
	}

	::System::Void A6C998165A6F5EC6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_A6C998165A6F5EC6_OFFSET))(this);
	}

	static ::Newtonsoft::Json::JsonSerializerSettings* ED684FEED461B487()
	{
		return ((::Newtonsoft::Json::JsonSerializerSettings*(*)())((::PBYTE)hIl2Cpp + F49054D6406BBDC2_ED684FEED461B487_OFFSET))();
	}

	::miHoYo::HYG::DOAnimation::DOActionTimeline* EB3EDDBCA8E656E1(::System::UInt64 A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::DOAnimation::DOActionTimeline*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_EB3EDDBCA8E656E1_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Boolean ECE8B1BCAD59EF62(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTag F3913CF30A23712E, ::miHoYo::HYG::DOAnimation::DOActionTimeline*& FB3EB3319033953D)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::DOAnimation::DOActionTimeline*&))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_ECE8B1BCAD59EF62_OFFSET))(this, AF861BD530DB4C30, A798D77589A1327C, F3913CF30A23712E, FB3EB3319033953D);
	}

	::System::Void E7EB9FFA916B1C90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E7EB9FFA916B1C90_OFFSET))(this);
	}

	static ::F49054D6406BBDC2* BF47388B863C3301()
	{
		return ((::F49054D6406BBDC2*(*)())((::PBYTE)hIl2Cpp + F49054D6406BBDC2_BF47388B863C3301_OFFSET))();
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::DOALayerConfig*>* BC1CD3F600AF5A9A()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::DOALayerConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_BC1CD3F600AF5A9A_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::IKConfig*>* BA10B54C44ADFEB6()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::IKConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_BA10B54C44ADFEB6_OFFSET))(this);
	}

	::System::Void B9998FE9EDEA9BFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B9998FE9EDEA9BFC_OFFSET))(this);
	}

	::System::Void B52350B437B17B3D(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B52350B437B17B3D_OFFSET))(this, E0AD141993B5C6FE);
	}

	::System::Void A23B7B1BF1D55605(::System::Collections::Generic::List_1<::EA151B33EE251D80*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::EA151B33EE251D80*>*))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_A23B7B1BF1D55605_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FD71A0F9B88E8D31()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_FD71A0F9B88E8D31_OFFSET))(this);
	}

	::System::Void ABCC26D581CE816B(::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::IKConfig*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DOAnimation::IKConfig*>*))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_ABCC26D581CE816B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::miHoYo::HYG::TagTransitionConfig*>*>* E3DBDF4A9B9114F3()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::miHoYo::HYG::TagTransitionConfig*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E3DBDF4A9B9114F3_OFFSET))(this);
	}

	::System::Void F41D2D844E64085B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F41D2D844E64085B_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::DOActionTimelineIndex*>* F4FCFFF4A17DD157()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::DOActionTimelineIndex*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F4FCFFF4A17DD157_OFFSET))(this);
	}

	::System::Void B94046B7C091AD1B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_B94046B7C091AD1B_OFFSET))(this);
	}

	::System::Boolean ECE8B1BCAD59EF62_1(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTag F3913CF30A23712E, ::System::UInt64& A4976DFCF4542F84)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64&))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_ECE8B1BCAD59EF62_1_OFFSET))(this, AF861BD530DB4C30, A798D77589A1327C, F3913CF30A23712E, A4976DFCF4542F84);
	}

	::System::Void F6B8CE6E46185A68(::System::UInt64 A4976DFCF4542F84)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_F6B8CE6E46185A68_OFFSET))(this, A4976DFCF4542F84);
	}
};
