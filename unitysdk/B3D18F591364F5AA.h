#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/StructureFeature.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class StructureConfig; }
namespace miHoYo::HYG::Tile { class StructureContents; }

#define B3D18F591364F5AA_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xACB36E0)
#define B3D18F591364F5AA_A4FF7E76A8618F13_OFFSET UNITYSDK_OFFSET(0xACB42F0)
#define B3D18F591364F5AA_A6205F8E5356C226_OFFSET UNITYSDK_OFFSET(0xACB3C20)
#define B3D18F591364F5AA_A8A13476D6C6D3A3_OFFSET UNITYSDK_OFFSET(0xACB40E0)
#define B3D18F591364F5AA_BA2F7A78D8110FD1_OFFSET UNITYSDK_OFFSET(0xACB4510)
#define B3D18F591364F5AA_E7D8242FC6665A15_OFFSET UNITYSDK_OFFSET(0xACB3630)
#define B3D18F591364F5AA_EDB4D2439A0A6E2F_OFFSET UNITYSDK_OFFSET(0xACB4790)
#define B3D18F591364F5AA_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xACB3440)
#define B3D18F591364F5AA_F103D77A92DFB56C_OFFSET UNITYSDK_OFFSET(0xACB3D00)
#define B3D18F591364F5AA_F23DAEF69ACAEC3A_OFFSET UNITYSDK_OFFSET(0xACB3300)
#define B3D18F591364F5AA_F5BBF2CE26FF3722_OFFSET UNITYSDK_OFFSET(0xACB4780)
#define B3D18F591364F5AA_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xACB3E20)
#define B3D18F591364F5AA_FC5447A8DFB47525_OFFSET UNITYSDK_OFFSET(0xACB4650)
#define B3D18F591364F5AA__CTOR_OFFSET UNITYSDK_OFFSET(0xACB32F0)

inline static constexpr unsigned int B3D18F591364F5AA_TypeDefinitionIndex = 4840;

class B3D18F591364F5AA : public ::System::Object
{
public:
	::System::String* A647DED12DEDADCB; // 0x10
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::StructureFeature, ::miHoYo::HYG::Tile::StructureConfig*>* BF8DF959F1C32781; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3D18F591364F5AA__CTOR_OFFSET))(this);
	}

	::System::Void F23DAEF69ACAEC3A(::miHoYo::HYG::Tile::StructureFeature FB1035D2C0ED555C, ::miHoYo::HYG::Tile::StructureConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::StructureFeature, ::miHoYo::HYG::Tile::StructureConfig*))((::PBYTE)hIl2Cpp + B3D18F591364F5AA_F23DAEF69ACAEC3A_OFFSET))(this, FB1035D2C0ED555C, F060E33C3417F783);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3D18F591364F5AA_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void E7D8242FC6665A15(::System::String* A647DED12DEDADCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B3D18F591364F5AA_E7D8242FC6665A15_OFFSET))(this, A647DED12DEDADCB);
	}

	::System::Void A2A07009606FEC3C(::miHoYo::HYG::Tile::StructureConfig* B63843BE4E92A93F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::StructureConfig*))((::PBYTE)hIl2Cpp + B3D18F591364F5AA_A2A07009606FEC3C_OFFSET))(this, B63843BE4E92A93F);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3D18F591364F5AA_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void A8A13476D6C6D3A3(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + B3D18F591364F5AA_A8A13476D6C6D3A3_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
	}

	::System::Boolean A4FF7E76A8618F13(::miHoYo::HYG::Tile::StructureFeature FB1035D2C0ED555C, ::System::Int32 F27BF6AC18F5833B, ::miHoYo::HYG::Tile::StructureContents*& ED79198FD2CF3F94)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::StructureFeature, ::System::Int32, ::miHoYo::HYG::Tile::StructureContents*&))((::PBYTE)hIl2Cpp + B3D18F591364F5AA_A4FF7E76A8618F13_OFFSET))(this, FB1035D2C0ED555C, F27BF6AC18F5833B, ED79198FD2CF3F94);
	}

	::miHoYo::HYG::Tile::StructureConfig* FC5447A8DFB47525(::miHoYo::HYG::Tile::StructureFeature FB1035D2C0ED555C)
	{
		return ((::miHoYo::HYG::Tile::StructureConfig*(*)(::PVOID, ::miHoYo::HYG::Tile::StructureFeature))((::PBYTE)hIl2Cpp + B3D18F591364F5AA_FC5447A8DFB47525_OFFSET))(this, FB1035D2C0ED555C);
	}

	::System::Boolean A6205F8E5356C226(::miHoYo::HYG::Tile::StructureFeature FB1035D2C0ED555C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::StructureFeature))((::PBYTE)hIl2Cpp + B3D18F591364F5AA_A6205F8E5356C226_OFFSET))(this, FB1035D2C0ED555C);
	}

	::System::String* F5BBF2CE26FF3722()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B3D18F591364F5AA_F5BBF2CE26FF3722_OFFSET))(this);
	}

	::System::Boolean BA2F7A78D8110FD1(::miHoYo::HYG::Tile::StructureFeature FB1035D2C0ED555C, ::miHoYo::HYG::Tile::StructureConfig*& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::StructureFeature, ::miHoYo::HYG::Tile::StructureConfig*&))((::PBYTE)hIl2Cpp + B3D18F591364F5AA_BA2F7A78D8110FD1_OFFSET))(this, FB1035D2C0ED555C, AB86B43DFE29D347);
	}

	::miHoYo::HYG::Tile::StructureContents* EDB4D2439A0A6E2F(::miHoYo::HYG::Tile::StructureFeature FB1035D2C0ED555C, ::System::Int32 F27BF6AC18F5833B)
	{
		return ((::miHoYo::HYG::Tile::StructureContents*(*)(::PVOID, ::miHoYo::HYG::Tile::StructureFeature, ::System::Int32))((::PBYTE)hIl2Cpp + B3D18F591364F5AA_EDB4D2439A0A6E2F_OFFSET))(this, FB1035D2C0ED555C, F27BF6AC18F5833B);
	}

	::System::Void F103D77A92DFB56C(::miHoYo::HYG::Tile::StructureConfig* B63843BE4E92A93F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::StructureConfig*))((::PBYTE)hIl2Cpp + B3D18F591364F5AA_F103D77A92DFB56C_OFFSET))(this, B63843BE4E92A93F);
	}
};
