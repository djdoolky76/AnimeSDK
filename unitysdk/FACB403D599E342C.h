#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FACB403D599E342C_FireworkShowDataState.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkShapeType.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkShowBeginReason.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkShowGroupPhase.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkShowState.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class A3BD33F215B3DB9F;
class A4AE2BA9B9F4EFEB;
class B05084AE2A6DEF55;
class E2F2BF97B7C9FACE;
class E44271B4D77D0250;
namespace Proto { class EntityData; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace miHoYo::HYG::Entities { class FireworkShowGroupData; }
namespace miHoYo::HYG::Entities { class FireworkShowSequenceConfig; }
namespace miHoYo::HYG::Entities { class FireworkShowUnitData; }

#define FACB403D599E342C_A143C65A5C050153_OFFSET UNITYSDK_OFFSET(0xD0D68D0)
#define FACB403D599E342C_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xD0D9290)
#define FACB403D599E342C_A49BC2A109BF4BB4_OFFSET UNITYSDK_OFFSET(0xD0DB3A0)
#define FACB403D599E342C_A4FDBEF881749313_OFFSET UNITYSDK_OFFSET(0xD0D70E0)
#define FACB403D599E342C_A9A0866B8E467142_OFFSET UNITYSDK_OFFSET(0xD0D8270)
#define FACB403D599E342C_AB4BA627061D1B73_OFFSET UNITYSDK_OFFSET(0xD0D8BF0)
#define FACB403D599E342C_ABF7B383ACE419ED_OFFSET UNITYSDK_OFFSET(0xD0DA240)
#define FACB403D599E342C_ACF2A03A5FC4A215_OFFSET UNITYSDK_OFFSET(0xD0D7E30)
#define FACB403D599E342C_ADE464D616735D61_OFFSET UNITYSDK_OFFSET(0xD0D6F00)
#define FACB403D599E342C_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xD0D81C0)
#define FACB403D599E342C_AE0C3275217874F3_OFFSET UNITYSDK_OFFSET(0xD0DA0F0)
#define FACB403D599E342C_AE60CBE1AC66FB1F_OFFSET UNITYSDK_OFFSET(0xD0D6B60)
#define FACB403D599E342C_AED101DE0BA76F89_OFFSET UNITYSDK_OFFSET(0xD0DA3C0)
#define FACB403D599E342C_B07322D424DBF12C_OFFSET UNITYSDK_OFFSET(0xD0DB140)
#define FACB403D599E342C_B36CE11014376068_OFFSET UNITYSDK_OFFSET(0xD0DB390)
#define FACB403D599E342C_B55353BC2DAC5330_OFFSET UNITYSDK_OFFSET(0xD0DB460)
#define FACB403D599E342C_B9B486F3C8FC4112_OFFSET UNITYSDK_OFFSET(0xD0D87E0)
#define FACB403D599E342C_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xD0DB130)
#define FACB403D599E342C_BB2338C4E23AE43B_OFFSET UNITYSDK_OFFSET(0xD0DA6E0)
#define FACB403D599E342C_BB86351B1508EF45_OFFSET UNITYSDK_OFFSET(0xD0D67D0)
#define FACB403D599E342C_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xD0D9540)
#define FACB403D599E342C_BF4BA6435BE439D7_OFFSET UNITYSDK_OFFSET(0xD0D8DB0)
#define FACB403D599E342C_BF8567E1965B1A08_OFFSET UNITYSDK_OFFSET(0xD0D99D0)
#define FACB403D599E342C_E02CCE0EDC69518B_OFFSET UNITYSDK_OFFSET(0xD0D77B0)
#define FACB403D599E342C_E1D294B9CECB5525_OFFSET UNITYSDK_OFFSET(0xD0D6C80)
#define FACB403D599E342C_E2E668EC45BA2411_OFFSET UNITYSDK_OFFSET(0xD0D7630)
#define FACB403D599E342C_E65A7798E1AE8589_OFFSET UNITYSDK_OFFSET(0xD0D7E50)
#define FACB403D599E342C_E698ECBCE1E6E088_OFFSET UNITYSDK_OFFSET(0xD0DB160)
#define FACB403D599E342C_EAA65C13C0CE2EDC_OFFSET UNITYSDK_OFFSET(0xD0D7BF0)
#define FACB403D599E342C_EE5A57E30BD718B2_OFFSET UNITYSDK_OFFSET(0xD0D7370)
#define FACB403D599E342C_EE8ED3309FE3BA86_OFFSET UNITYSDK_OFFSET(0xD0D6C10)
#define FACB403D599E342C_EEA366468BB99184_OFFSET UNITYSDK_OFFSET(0xD0D8550)
#define FACB403D599E342C_EF3E4A1A6DFDBBFE_OFFSET UNITYSDK_OFFSET(0xD0DAAD0)
#define FACB403D599E342C_F11412C708109D87_OFFSET UNITYSDK_OFFSET(0xD0DAF00)
#define FACB403D599E342C_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xD0DA3D0)
#define FACB403D599E342C_F3699BE033AC37B5_OFFSET UNITYSDK_OFFSET(0xD0D97D0)
#define FACB403D599E342C_F3ECB99D9BF033C1_OFFSET UNITYSDK_OFFSET(0xD0D96D0)
#define FACB403D599E342C_F714A0001F22BB4B_OFFSET UNITYSDK_OFFSET(0xD0DA3A0)
#define FACB403D599E342C_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0xD0D6DE0)
#define FACB403D599E342C_F8A4D8A653350048_OFFSET UNITYSDK_OFFSET(0xD0D9260)
#define FACB403D599E342C_F96093A23C4F490C_OFFSET UNITYSDK_OFFSET(0xD0DA8F0)
#define FACB403D599E342C_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD0DAAF0)
#define FACB403D599E342C_FB4400B1ED0D70C2_OFFSET UNITYSDK_OFFSET(0xD0DA7E0)
#define FACB403D599E342C_FCF024C347390186_OFFSET UNITYSDK_OFFSET(0xD0D8F60)
#define FACB403D599E342C_FDDBFA3017794519_OFFSET UNITYSDK_OFFSET(0xD0D8400)
#define FACB403D599E342C_FF21726B3CD984B6_OFFSET UNITYSDK_OFFSET(0xD0D9340)
#define FACB403D599E342C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD0D92A0)
#define FACB403D599E342C__CTOR_OFFSET UNITYSDK_OFFSET(0xD0DACC0)

inline static constexpr unsigned int FACB403D599E342C_TypeDefinitionIndex = 17246;

class FACB403D599E342C : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::FireworkShapeType>** StaticGet_E64961B7D8030538()
	{
		return (::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::FireworkShapeType>**)Il2CppClass::FromTypeDefinitionIndex(FACB403D599E342C_TypeDefinitionIndex)->GetStaticField(0x10630, 2);
	}
	static ::System::Int32* StaticGet_E3A2CA4A4B187064()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FACB403D599E342C_TypeDefinitionIndex)->GetStaticField(0x9184, 1);
	}
	static ::System::Int32* StaticGet_A68AD6C8EAE67D22()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FACB403D599E342C_TypeDefinitionIndex)->GetStaticField(0x9188, 1);
	}
	// static const ::System::Single B9122A75CAAAD616; // 0x0
	::A3BD33F215B3DB9F* F74CAA39F6EA7F50; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* BBD0446241D141DD; // 0x60
	::System::Collections::Generic::List_1<::System::String*>* A6FAC20485888F9E; // 0x68
	::E2F2BF97B7C9FACE* BB02CD9D00010ABA; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* E7ED4577C9F31073; // 0x78
	::E44271B4D77D0250* F5269CA1199308AF; // 0x80
	::B05084AE2A6DEF55* E226261F9B2016A1; // 0x88
	::System::Action_1<::System::Int64>* ADAC1AEBC3FCE1BC; // 0x90
	::A4AE2BA9B9F4EFEB* BE8347E07E618787; // 0x98
	::Il2CppArray<::System::Object*>* A8C33EFF43F9AF24; // 0xA0
	::System::Int64 E704D26F143DEDA7; // 0xA8
	::System::Int32 E90A6F6EC11CE9D8; // 0xB0
	::System::Int32 F663A7C1141DB73D; // 0xB4
	::System::Int32 A6DA5CCF8427D387; // 0xB8
	::System::Boolean F6F6E9E84F65B783; // 0xBC
	::System::Boolean F9C01676D0895895; // 0xBD
	::System::Byte _padding0[0x2];
	::System::Int64 B3DEBC8AD16C06F5; // 0xC0
	::System::Single B53499A50CC0D36B; // 0xC8
	::System::Int32 BA51B754B4EAE492; // 0xCC
	::System::UInt32 F7D02D0449CDAC45; // 0xD0
	::FACB403D599E342C_FireworkShowDataState EA577F670B5419A9; // 0xD4
	::System::Int64 EA763A2D3B5B6B3B; // 0xD8

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FACB403D599E342C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C__CTOR_OFFSET))(this);
	}

	::System::Void BB86351B1508EF45()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_BB86351B1508EF45_OFFSET))(this);
	}

	::System::Void A143C65A5C050153()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_A143C65A5C050153_OFFSET))(this);
	}

	::System::Int64 EE8ED3309FE3BA86()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_EE8ED3309FE3BA86_OFFSET))(this);
	}

	::System::Void F739C6FC143EEA0E(::Proto::EntityData* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + FACB403D599E342C_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Boolean ADE464D616735D61(::miHoYo::HYG::Entities::FireworkShowGroupData* F702B42BF3078ADF)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowGroupData*))((::PBYTE)hIl2Cpp + FACB403D599E342C_ADE464D616735D61_OFFSET))(this, F702B42BF3078ADF);
	}

	::System::Void EE5A57E30BD718B2(::System::Int32 ECBB38FD90D66ED5, ::System::String* F3750C4E81B54C2E, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 F2CBFF04A84B2173, ::UnityEngine::GameObject* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FACB403D599E342C_EE5A57E30BD718B2_OFFSET))(this, ECBB38FD90D66ED5, F3750C4E81B54C2E, F6CC9D0FD35D7C9E, F2CBFF04A84B2173, F01894C7D94557FD);
	}

	static ::System::Void E2E668EC45BA2411(::System::UInt32 F2CBFF04A84B2173, ::UnityEngine::GameObject* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FACB403D599E342C_E2E668EC45BA2411_OFFSET))(F2CBFF04A84B2173, F01894C7D94557FD);
	}

	::System::Int32 A4FDBEF881749313(::miHoYo::HYG::Entities::FireworkShowGroupData* F702B42BF3078ADF)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowGroupData*))((::PBYTE)hIl2Cpp + FACB403D599E342C_A4FDBEF881749313_OFFSET))(this, F702B42BF3078ADF);
	}

	static ::System::Void EAA65C13C0CE2EDC(::UnityEngine::Playables::PlayableDirector* AA1E00CCD10AB227, ::System::Int32 B2D8CD6FE14EEBFE)
	{
		return ((::System::Void(*)(::UnityEngine::Playables::PlayableDirector*, ::System::Int32))((::PBYTE)hIl2Cpp + FACB403D599E342C_EAA65C13C0CE2EDC_OFFSET))(AA1E00CCD10AB227, B2D8CD6FE14EEBFE);
	}

	::System::Int32 ACF2A03A5FC4A215()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_ACF2A03A5FC4A215_OFFSET))(this);
	}

	static ::System::Void E65A7798E1AE8589(::miHoYo::HYG::Entities::FireworkShowSequenceConfig* F060E33C3417F783, ::System::Collections::Generic::List_1<::System::String*>* E57CD99377757936)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::FireworkShowSequenceConfig*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + FACB403D599E342C_E65A7798E1AE8589_OFFSET))(F060E33C3417F783, E57CD99377757936);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_ADED86E8121898D5_OFFSET))(this);
	}

	::System::Int32 A9A0866B8E467142(::miHoYo::HYG::Entities::FireworkShowUnitData* F3832CD45C0F8187, ::miHoYo::HYG::Entities::FireworkShowGroupData* F702B42BF3078ADF, ::System::Int32 B50FDA151AD2C0C7, ::miHoYo::HYG::Entities::FireworkShowBeginReason ABF0A19B81CAB3C5)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowUnitData*, ::miHoYo::HYG::Entities::FireworkShowGroupData*, ::System::Int32, ::miHoYo::HYG::Entities::FireworkShowBeginReason))((::PBYTE)hIl2Cpp + FACB403D599E342C_A9A0866B8E467142_OFFSET))(this, F3832CD45C0F8187, F702B42BF3078ADF, B50FDA151AD2C0C7, ABF0A19B81CAB3C5);
	}

	::System::Void FCF024C347390186(::miHoYo::HYG::Entities::FireworkShowSequenceConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowSequenceConfig*))((::PBYTE)hIl2Cpp + FACB403D599E342C_FCF024C347390186_OFFSET))(this, F060E33C3417F783);
	}

	::System::Int32 F8A4D8A653350048()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_F8A4D8A653350048_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FF21726B3CD984B6(::UnityEngine::Vector3& AF78CCBDE604A425, ::UnityEngine::Quaternion& F4C7D247EFCF8BA4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + FACB403D599E342C_FF21726B3CD984B6_OFFSET))(this, AF78CCBDE604A425, F4C7D247EFCF8BA4);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + FACB403D599E342C_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Int32 F3699BE033AC37B5(::System::Int32 F86D3233F448614D)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FACB403D599E342C_F3699BE033AC37B5_OFFSET))(this, F86D3233F448614D);
	}

	::System::Void E02CCE0EDC69518B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_E02CCE0EDC69518B_OFFSET))(this);
	}

	::System::Void BF8567E1965B1A08(::System::UInt32 AE26D563E3B1BDCE, ::System::Int32 BBBA939D1B7C919C, ::System::Int32 E6565796426CD03A, ::System::UInt32 A798D77589A1327C, ::System::Boolean F03CF883F1B28A97, ::System::String* F50588EB6F37E659)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + FACB403D599E342C_BF8567E1965B1A08_OFFSET))(this, AE26D563E3B1BDCE, BBBA939D1B7C919C, E6565796426CD03A, A798D77589A1327C, F03CF883F1B28A97, F50588EB6F37E659);
	}

	::System::Void AB4BA627061D1B73(::miHoYo::HYG::Entities::FireworkShowUnitData* F3832CD45C0F8187, ::miHoYo::HYG::Entities::FireworkShowGroupData* F702B42BF3078ADF, ::System::Int32 B50FDA151AD2C0C7, ::System::Int32 BC50FA123230581C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowUnitData*, ::miHoYo::HYG::Entities::FireworkShowGroupData*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FACB403D599E342C_AB4BA627061D1B73_OFFSET))(this, F3832CD45C0F8187, F702B42BF3078ADF, B50FDA151AD2C0C7, BC50FA123230581C);
	}

	::System::Void ABF7B383ACE419ED(::System::Int32 E60C781D5FF2FD9B, ::System::Int32 B2D8CD6FE14EEBFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FACB403D599E342C_ABF7B383ACE419ED_OFFSET))(this, E60C781D5FF2FD9B, B2D8CD6FE14EEBFE);
	}

	::System::Boolean AE60CBE1AC66FB1F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_AE60CBE1AC66FB1F_OFFSET))(this);
	}

	::System::Int32 F714A0001F22BB4B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_F714A0001F22BB4B_OFFSET))(this);
	}

	::System::Int64 AED101DE0BA76F89()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_AED101DE0BA76F89_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FACB403D599E342C_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Boolean FDDBFA3017794519(::miHoYo::HYG::Entities::FireworkShowUnitData* F3832CD45C0F8187, ::miHoYo::HYG::Entities::FireworkShowGroupData* F702B42BF3078ADF, ::System::Int32 B50FDA151AD2C0C7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowUnitData*, ::miHoYo::HYG::Entities::FireworkShowGroupData*, ::System::Int32))((::PBYTE)hIl2Cpp + FACB403D599E342C_FDDBFA3017794519_OFFSET))(this, F3832CD45C0F8187, F702B42BF3078ADF, B50FDA151AD2C0C7);
	}

	::System::Void F96093A23C4F490C(::System::Int32 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FACB403D599E342C_F96093A23C4F490C_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Single EF3E4A1A6DFDBBFE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_EF3E4A1A6DFDBBFE_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void FB4400B1ED0D70C2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_FB4400B1ED0D70C2_OFFSET))(this);
	}

	::System::Boolean E1D294B9CECB5525()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_E1D294B9CECB5525_OFFSET))(this);
	}

	::System::String* F11412C708109D87()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_F11412C708109D87_OFFSET))(this);
	}

	::System::Void F3ECB99D9BF033C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_F3ECB99D9BF033C1_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + FACB403D599E342C_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void AE0C3275217874F3(::miHoYo::HYG::Entities::FireworkShowGroupData* F702B42BF3078ADF, ::miHoYo::HYG::Entities::FireworkShowUnitData* F3832CD45C0F8187, ::UnityEngine::Vector3& AEC8D42E59162A9C, ::UnityEngine::Quaternion& E18335CD8BAB3166)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowGroupData*, ::miHoYo::HYG::Entities::FireworkShowUnitData*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + FACB403D599E342C_AE0C3275217874F3_OFFSET))(this, F702B42BF3078ADF, F3832CD45C0F8187, AEC8D42E59162A9C, E18335CD8BAB3166);
	}

	::miHoYo::HYG::Entities::FireworkShowState B07322D424DBF12C()
	{
		return ((::miHoYo::HYG::Entities::FireworkShowState(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_B07322D424DBF12C_OFFSET))(this);
	}

	::System::Void EEA366468BB99184(::miHoYo::HYG::Entities::FireworkShowUnitData* F3832CD45C0F8187, ::miHoYo::HYG::Entities::FireworkShowBeginReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowUnitData*, ::miHoYo::HYG::Entities::FireworkShowBeginReason))((::PBYTE)hIl2Cpp + FACB403D599E342C_EEA366468BB99184_OFFSET))(this, F3832CD45C0F8187, ABF0A19B81CAB3C5);
	}

	::System::UInt32 B36CE11014376068()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_B36CE11014376068_OFFSET))(this);
	}

	::System::Void E698ECBCE1E6E088(::miHoYo::HYG::Entities::FireworkShowUnitData* F3832CD45C0F8187)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowUnitData*))((::PBYTE)hIl2Cpp + FACB403D599E342C_E698ECBCE1E6E088_OFFSET))(this, F3832CD45C0F8187);
	}

	::System::Void BB2338C4E23AE43B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FACB403D599E342C_BB2338C4E23AE43B_OFFSET))(this, E137857F053F828C);
	}

	::miHoYo::HYG::Entities::FireworkShowGroupPhase A49BC2A109BF4BB4(::System::Int32 F86D3233F448614D)
	{
		return ((::miHoYo::HYG::Entities::FireworkShowGroupPhase(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FACB403D599E342C_A49BC2A109BF4BB4_OFFSET))(this, F86D3233F448614D);
	}

	::System::Boolean BF4BA6435BE439D7(::miHoYo::HYG::Entities::FireworkShowUnitData* F3832CD45C0F8187, ::miHoYo::HYG::Entities::FireworkShowGroupData* F702B42BF3078ADF)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowUnitData*, ::miHoYo::HYG::Entities::FireworkShowGroupData*))((::PBYTE)hIl2Cpp + FACB403D599E342C_BF4BA6435BE439D7_OFFSET))(this, F3832CD45C0F8187, F702B42BF3078ADF);
	}

	::System::String* B55353BC2DAC5330(::System::Int32 F86D3233F448614D)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FACB403D599E342C_B55353BC2DAC5330_OFFSET))(this, F86D3233F448614D);
	}

	::System::Int32 B9B486F3C8FC4112(::miHoYo::HYG::Entities::FireworkShowUnitData* F3832CD45C0F8187, ::miHoYo::HYG::Entities::FireworkShowGroupData* F702B42BF3078ADF, ::System::Int32 B50FDA151AD2C0C7)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowUnitData*, ::miHoYo::HYG::Entities::FireworkShowGroupData*, ::System::Int32))((::PBYTE)hIl2Cpp + FACB403D599E342C_B9B486F3C8FC4112_OFFSET))(this, F3832CD45C0F8187, F702B42BF3078ADF, B50FDA151AD2C0C7);
	}
};
