#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class A31361E991C8D372;
class E09B2B7E6A94BA6A;
class E44271B4D77D0250;
class E4741BD5F0A0FE18;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Light; }
namespace miHoYo::HYG { class FireworkShowLightCollection; }
namespace miHoYo::HYG::Entities { class FireworkShowLightScriptableObject; }
namespace miHoYo::HYG::Entities { class FireworkShowUnitData; }

#define E2F2BF97B7C9FACE_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xBB83350)
#define E2F2BF97B7C9FACE_A5D8B3F424FD5D5C_OFFSET UNITYSDK_OFFSET(0xBB83C90)
#define E2F2BF97B7C9FACE_A9C7D9209E151F5A_OFFSET UNITYSDK_OFFSET(0xBB82050)
#define E2F2BF97B7C9FACE_B0DDC209E47F2264_OFFSET UNITYSDK_OFFSET(0xBB82790)
#define E2F2BF97B7C9FACE_B3BEE1671D174E3A_OFFSET UNITYSDK_OFFSET(0xBB83530)
#define E2F2BF97B7C9FACE_B931BD0F4E946B6F_OFFSET UNITYSDK_OFFSET(0xBB83110)
#define E2F2BF97B7C9FACE_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xBB81F40)
#define E2F2BF97B7C9FACE_BACEEF9187C29171_OFFSET UNITYSDK_OFFSET(0xBB83D50)
#define E2F2BF97B7C9FACE_BB5477E5C71F6A94_OFFSET UNITYSDK_OFFSET(0xBB81DF0)
#define E2F2BF97B7C9FACE_BB75AD01D034F222_OFFSET UNITYSDK_OFFSET(0xBB81B90)
#define E2F2BF97B7C9FACE_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xBB83460)
#define E2F2BF97B7C9FACE_BEDA4307B01A66E3_OFFSET UNITYSDK_OFFSET(0xBB837F0)
#define E2F2BF97B7C9FACE_E4AA8582EF11D910_OFFSET UNITYSDK_OFFSET(0xBB82150)
#define E2F2BF97B7C9FACE_EAAFC38BAF3A5EEB_OFFSET UNITYSDK_OFFSET(0xBB81390)
#define E2F2BF97B7C9FACE_EBA7A5A362AC51EE_OFFSET UNITYSDK_OFFSET(0xBB81EB0)
#define E2F2BF97B7C9FACE_EBFADB0E8984F822_OFFSET UNITYSDK_OFFSET(0xBB81F50)
#define E2F2BF97B7C9FACE_EDD1585C0A26F28F_OFFSET UNITYSDK_OFFSET(0xBB827B0)
#define E2F2BF97B7C9FACE_EF9E12E2812BDAFC_OFFSET UNITYSDK_OFFSET(0xBB83B10)
#define E2F2BF97B7C9FACE_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBB83360)
#define E2F2BF97B7C9FACE_FA3FE2A9A57735BE_OFFSET UNITYSDK_OFFSET(0xBB82310)
#define E2F2BF97B7C9FACE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB81210)

inline static constexpr unsigned int E2F2BF97B7C9FACE_TypeDefinitionIndex = 10101;

class E2F2BF97B7C9FACE : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Int32* StaticGet_E3A2CA4A4B187064()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E2F2BF97B7C9FACE_TypeDefinitionIndex)->GetStaticField(0x82CC, 1);
	}
	::A31361E991C8D372* FA82FB331DBC7427; // 0x58
	::Il2CppArray<::UnityEngine::Vector3>* BBF1F79221B292F8; // 0x60
	::System::Collections::Generic::List_1<::System::Object*>* F4DF752F0A820F74; // 0x68
	::Il2CppArray<::UnityEngine::Light*>* B2C1B6444B9698FD; // 0x70
	::UnityEngine::GameObject* E5A95A7DCF0BF027; // 0x78
	::E09B2B7E6A94BA6A* B58A192C4618DDA2; // 0x80
	::E4741BD5F0A0FE18* AFC872209EEEA57B; // 0x88
	::E44271B4D77D0250* F5269CA1199308AF; // 0x90
	::UnityEngine::Vector3 F88F77C58E57EF0E; // 0x98
	::System::Boolean AB9BBC47CB284FB6; // 0xA4
	::System::Boolean AF8FCEF96DC32000; // 0xA5
	::System::Boolean EF0A460B3DA90DF8; // 0xA6
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector3 ECFE090D61137685; // 0xA8
	::System::Int32 A6DA5CCF8427D387; // 0xB4
	::System::UInt32 A04B1C807C9C7073; // 0xB8
	::UnityEngine::Quaternion B0492B1482A76C72; // 0xBC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE__CTOR_OFFSET))(this);
	}

	::System::Void EAAFC38BAF3A5EEB(::miHoYo::HYG::FireworkShowLightCollection* B904F4E04F1C3620, ::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FireworkShowLightCollection*, ::System::String*))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_EAAFC38BAF3A5EEB_OFFSET))(this, B904F4E04F1C3620, F3750C4E81B54C2E);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	static ::System::Void BB5477E5C71F6A94(::UnityEngine::Light* F81CF1912C7BCBF9)
	{
		return ((::System::Void(*)(::UnityEngine::Light*))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_BB5477E5C71F6A94_OFFSET))(F81CF1912C7BCBF9);
	}

	::System::Void EBFADB0E8984F822(::miHoYo::HYG::Entities::FireworkShowUnitData* F3832CD45C0F8187, ::System::Int64 B1351897F5360FAA, ::System::Int32 BC50FA123230581C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowUnitData*, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_EBFADB0E8984F822_OFFSET))(this, F3832CD45C0F8187, B1351897F5360FAA, BC50FA123230581C);
	}

	::System::Void A9C7D9209E151F5A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_A9C7D9209E151F5A_OFFSET))(this);
	}

	::System::Void BB75AD01D034F222()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_BB75AD01D034F222_OFFSET))(this);
	}

	::System::Void E4AA8582EF11D910(::System::Boolean F03CF883F1B28A97, ::System::String* F50588EB6F37E659)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_E4AA8582EF11D910_OFFSET))(this, F03CF883F1B28A97, F50588EB6F37E659);
	}

	::System::Void FA3FE2A9A57735BE(::System::Int64 B1B9C9AC6E2B2584)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_FA3FE2A9A57735BE_OFFSET))(this, B1B9C9AC6E2B2584);
	}

	::System::Void EDD1585C0A26F28F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_EDD1585C0A26F28F_OFFSET))(this);
	}

	::System::Boolean B0DDC209E47F2264()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_B0DDC209E47F2264_OFFSET))(this);
	}

	::System::Void B931BD0F4E946B6F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_B931BD0F4E946B6F_OFFSET))(this);
	}

	static ::miHoYo::HYG::Entities::FireworkShowLightScriptableObject* EBA7A5A362AC51EE()
	{
		return ((::miHoYo::HYG::Entities::FireworkShowLightScriptableObject*(*)())((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_EBA7A5A362AC51EE_OFFSET))();
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void B3BEE1671D174E3A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_B3BEE1671D174E3A_OFFSET))(this);
	}

	::System::Void BEDA4307B01A66E3(::System::Int32 ECBB38FD90D66ED5, ::System::String* F3750C4E81B54C2E, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 F2CBFF04A84B2173, ::UnityEngine::GameObject* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_BEDA4307B01A66E3_OFFSET))(this, ECBB38FD90D66ED5, F3750C4E81B54C2E, F6CC9D0FD35D7C9E, F2CBFF04A84B2173, F01894C7D94557FD);
	}

	::System::Void A5D8B3F424FD5D5C(::System::Int32 BC50FA123230581C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_A5D8B3F424FD5D5C_OFFSET))(this, BC50FA123230581C);
	}

	static ::System::Void EF9E12E2812BDAFC(::System::UInt32 F2CBFF04A84B2173, ::UnityEngine::GameObject* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_EF9E12E2812BDAFC_OFFSET))(F2CBFF04A84B2173, F01894C7D94557FD);
	}

	::System::Void BACEEF9187C29171(::miHoYo::HYG::Entities::FireworkShowUnitData* F3832CD45C0F8187, ::System::Int64 B1351897F5360FAA, ::UnityEngine::Vector3 AEC8D42E59162A9C, ::System::Int32 BC50FA123230581C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowUnitData*, ::System::Int64, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + E2F2BF97B7C9FACE_BACEEF9187C29171_OFFSET))(this, F3832CD45C0F8187, B1351897F5360FAA, AEC8D42E59162A9C, BC50FA123230581C);
	}
};
