#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/SceneActivity/CheerState.h"

class F836DE5CBA2844D1;
namespace Proto { class PlayerSyncData; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::MultiplayerGames { class CheerSpectacleController; }
namespace miHoYo::HYG::MultiplayerGames { class RhythmShowTimeline; }
namespace miHoYo::HYG::SceneActivity { class CheerConfig; }

#define B41A1685AC0D5C99_A2E158E9F62EAFBE_OFFSET UNITYSDK_OFFSET(0xC8F6B90)
#define B41A1685AC0D5C99_A3A527758BB28CA1_OFFSET UNITYSDK_OFFSET(0xC8F66A0)
#define B41A1685AC0D5C99_A61BFCA3CF179147_OFFSET UNITYSDK_OFFSET(0xC8F7360)
#define B41A1685AC0D5C99_AA32C329D39DC1D7_OFFSET UNITYSDK_OFFSET(0xC8F5AE0)
#define B41A1685AC0D5C99_ABB6B7DF0E9266D6_OFFSET UNITYSDK_OFFSET(0xC8F6C70)
#define B41A1685AC0D5C99_B07322D424DBF12C_OFFSET UNITYSDK_OFFSET(0xC8F7540)
#define B41A1685AC0D5C99_B23EE6561E5A5DD0_OFFSET UNITYSDK_OFFSET(0xC8F74A0)
#define B41A1685AC0D5C99_BACF3CE07EF95EE4_OFFSET UNITYSDK_OFFSET(0xC8F5B80)
#define B41A1685AC0D5C99_E4F37C242A18AB88_OFFSET UNITYSDK_OFFSET(0xC8F6E50)
#define B41A1685AC0D5C99_E687F51CFD8C0E9D_OFFSET UNITYSDK_OFFSET(0xC8F5D60)
#define B41A1685AC0D5C99_E96D92AB0C4343BC_OFFSET UNITYSDK_OFFSET(0xC8F65F0)
#define B41A1685AC0D5C99_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xC8F6A50)
#define B41A1685AC0D5C99_F235FA171DF7C079_OFFSET UNITYSDK_OFFSET(0xC8F68C0)
#define B41A1685AC0D5C99_FAC02330476CE9F9_OFFSET UNITYSDK_OFFSET(0xC8F6690)
#define B41A1685AC0D5C99_FE0641B3BF248278_OFFSET UNITYSDK_OFFSET(0xC8F7400)
#define B41A1685AC0D5C99__CTOR_OFFSET UNITYSDK_OFFSET(0xC8F6990)

inline static constexpr unsigned int B41A1685AC0D5C99_TypeDefinitionIndex = 14807;

class B41A1685AC0D5C99 : public ::System::Object
{
public:
	::UnityEngine::GameObject* A4D0B64948814F8E; // 0x10
	::F836DE5CBA2844D1* E94045ED90AE404A; // 0x18
	::miHoYo::HYG::SceneActivity::CheerConfig* FC5DBCD28652AF26; // 0x20
	::miHoYo::HYG::MultiplayerGames::CheerSpectacleController* B1D2ED5A60C0D2FC; // 0x28
	::System::UInt32 FD7BAFF38ED6C4B2; // 0x30
	::System::Boolean ED368D6067AF2551; // 0x34
	::System::Boolean B68E6C7D8A6F7E59; // 0x35
	::System::Byte _padding0[0x2];
	::System::Int32 AC4A7E3988D15934; // 0x38

	::System::Void _ctor(::F836DE5CBA2844D1* F0F6F3F0541E783C, ::miHoYo::HYG::SceneActivity::CheerConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::F836DE5CBA2844D1*, ::miHoYo::HYG::SceneActivity::CheerConfig*))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99__CTOR_OFFSET))(this, F0F6F3F0541E783C, F060E33C3417F783);
	}

	::System::Void AA32C329D39DC1D7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_AA32C329D39DC1D7_OFFSET))(this);
	}

	::System::Void BACF3CE07EF95EE4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_BACF3CE07EF95EE4_OFFSET))(this);
	}

	::System::Void E96D92AB0C4343BC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_E96D92AB0C4343BC_OFFSET))(this);
	}

	::System::Int32 FAC02330476CE9F9()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_FAC02330476CE9F9_OFFSET))(this);
	}

	::System::Void A3A527758BB28CA1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_A3A527758BB28CA1_OFFSET))(this);
	}

	::System::Void F235FA171DF7C079()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_F235FA171DF7C079_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_F1B304E66804104C_OFFSET))(this);
	}

	::System::Void A2E158E9F62EAFBE(::System::Object* B09ECA26FABA6DE0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_A2E158E9F62EAFBE_OFFSET))(this, B09ECA26FABA6DE0);
	}

	::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>* E687F51CFD8C0E9D()
	{
		return ((::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_E687F51CFD8C0E9D_OFFSET))(this);
	}

	::System::Void ABB6B7DF0E9266D6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_ABB6B7DF0E9266D6_OFFSET))(this);
	}

	::System::Void E4F37C242A18AB88(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_E4F37C242A18AB88_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, E60C781D5FF2FD9B, BE688BEEBC74A929);
	}

	::System::Void A61BFCA3CF179147(::System::UInt32 EAED615C2F9B180C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_A61BFCA3CF179147_OFFSET))(this, EAED615C2F9B180C);
	}

	::System::Void FE0641B3BF248278(::miHoYo::HYG::MultiplayerGames::RhythmShowTimeline* E0AD141993B5C6FE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::RhythmShowTimeline*))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_FE0641B3BF248278_OFFSET))(this, E0AD141993B5C6FE);
	}

	::System::Void B23EE6561E5A5DD0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_B23EE6561E5A5DD0_OFFSET))(this);
	}

	::miHoYo::HYG::SceneActivity::CheerState B07322D424DBF12C()
	{
		return ((::miHoYo::HYG::SceneActivity::CheerState(*)(::PVOID))((::PBYTE)hIl2Cpp + B41A1685AC0D5C99_B07322D424DBF12C_OFFSET))(this);
	}
};
