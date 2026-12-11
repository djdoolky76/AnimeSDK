#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/Entities/Display/DisplayRootState.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class A31361E991C8D372;
namespace Proto { class ShopItem; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define F83C130FE5F10DE3_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC2228A0)
#define F83C130FE5F10DE3_A41F202D0DD80540_OFFSET UNITYSDK_OFFSET(0xC222150)
#define F83C130FE5F10DE3_ABCD79A1630CA9CA_OFFSET UNITYSDK_OFFSET(0xC2223F0)
#define F83C130FE5F10DE3_B576E8EEDDA037F9_OFFSET UNITYSDK_OFFSET(0xC2212F0)
#define F83C130FE5F10DE3_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xC2227E0)
#define F83C130FE5F10DE3_B9A2462F4307141D_OFFSET UNITYSDK_OFFSET(0xC222000)
#define F83C130FE5F10DE3_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xC221FF0)
#define F83C130FE5F10DE3_BAE31DD01F8E8651_OFFSET UNITYSDK_OFFSET(0xC2214E0)
#define F83C130FE5F10DE3_BAE7EE57B13B8569_OFFSET UNITYSDK_OFFSET(0xC2226E0)
#define F83C130FE5F10DE3_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xC2227F0)
#define F83C130FE5F10DE3_BF9D792A49DE64E9_OFFSET UNITYSDK_OFFSET(0xC221620)
#define F83C130FE5F10DE3_E497758530214F32_OFFSET UNITYSDK_OFFSET(0xC221C00)
#define F83C130FE5F10DE3_EC1BEC9F18C2E8AC_OFFSET UNITYSDK_OFFSET(0xC221950)
#define F83C130FE5F10DE3_ECE1F72652353D19_OFFSET UNITYSDK_OFFSET(0xC2223E0)
#define F83C130FE5F10DE3_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC221D80)
#define F83C130FE5F10DE3_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC222280)
#define F83C130FE5F10DE3_FD9B20FD485A3F9A_OFFSET UNITYSDK_OFFSET(0xC221710)
#define F83C130FE5F10DE3__CTOR_OFFSET UNITYSDK_OFFSET(0xC221F60)

inline static constexpr unsigned int F83C130FE5F10DE3_TypeDefinitionIndex = 12006;

class F83C130FE5F10DE3 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::String* EB4210B7B5ECA9EF; // 0x0
	::A31361E991C8D372* FA82FB331DBC7427; // 0x58
	::System::Collections::Generic::List_1<::System::Action*>* EFA54A0AF1DB6DF7; // 0x60
	::System::Action_2<::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Display::DisplayRootState>* B1FFDACE408650FF; // 0x68
	::HYGProtoTool::ProtoRef_1<::Proto::ShopItem*> AE7CA337B32BBD31; // 0x70
	::System::Byte _padding0[0x8];
	::miHoYo::HYG::Entities::Display::DisplayRootState A5FD2A143D8F9756; // 0x80
	::System::Boolean EA3F072B13E8567B; // 0x84
	::System::Byte _padding1[0x3];
	::miHoYo::HYG::Entities::Entity A93AA4DC06F7F302; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3__CTOR_OFFSET))(this);
	}

	::System::Void B576E8EEDDA037F9(::Proto::ShopItem* B1EC45389B377689)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_B576E8EEDDA037F9_OFFSET))(this, B1EC45389B377689);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B9A2462F4307141D(::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_B9A2462F4307141D_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void BF9D792A49DE64E9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_BF9D792A49DE64E9_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity ECE1F72652353D19()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_ECE1F72652353D19_OFFSET))(this);
	}

	::System::Void ABCD79A1630CA9CA(::miHoYo::HYG::Entities::Entity BC540AF61DCC47B7, ::miHoYo::HYG::Entities::Display::DisplayRootState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Display::DisplayRootState))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_ABCD79A1630CA9CA_OFFSET))(this, BC540AF61DCC47B7, E4A1E691C4AF0F81);
	}

	::System::Void FD9B20FD485A3F9A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_FD9B20FD485A3F9A_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* BAE7EE57B13B8569()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_BAE7EE57B13B8569_OFFSET))(this);
	}

	::System::Void EC1BEC9F18C2E8AC(::System::UInt32 B02D9A54DB0AAF1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_EC1BEC9F18C2E8AC_OFFSET))(this, B02D9A54DB0AAF1A);
	}

	::Proto::ShopItem* BAE31DD01F8E8651()
	{
		return ((::Proto::ShopItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_BAE31DD01F8E8651_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void E497758530214F32(::Proto::ShopItem* B1EC45389B377689)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_E497758530214F32_OFFSET))(this, B1EC45389B377689);
	}

	::System::Boolean A41F202D0DD80540()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_A41F202D0DD80540_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F83C130FE5F10DE3_A27B4288015A37D4_OFFSET))(this);
	}
};
