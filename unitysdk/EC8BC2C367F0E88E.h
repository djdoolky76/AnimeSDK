#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A9F372859D35BBD7.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/B6C0E97B6B4E479B.h"
#include "unitysdk/EE6B2821D8198F38.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class TerrainCollider; }
namespace UnityEngine { class TerrainData; }
namespace miHoYo::HYG::Tile { class TileContents; }

#define EC8BC2C367F0E88E_A1CC4CEDD51BF99C_OFFSET UNITYSDK_OFFSET(0xA2A0C10)
#define EC8BC2C367F0E88E_A61A16FD006D3180_OFFSET UNITYSDK_OFFSET(0xA29EEA0)
#define EC8BC2C367F0E88E_A754DA727A607509_OFFSET UNITYSDK_OFFSET(0xA29EE90)
#define EC8BC2C367F0E88E_A79611FC67FEA451_OFFSET UNITYSDK_OFFSET(0xA29DEF0)
#define EC8BC2C367F0E88E_AD8EBE335726A9AC_OFFSET UNITYSDK_OFFSET(0xA29E4B0)
#define EC8BC2C367F0E88E_AEB63F236630AEE6_OFFSET UNITYSDK_OFFSET(0xA29E2F0)
#define EC8BC2C367F0E88E_BFD074169C03D1B0_OFFSET UNITYSDK_OFFSET(0xA2A02F0)
#define EC8BC2C367F0E88E_E167DCF248716557_OFFSET UNITYSDK_OFFSET(0xA29FFA0)
#define EC8BC2C367F0E88E_E722830B1E7A4F0A_OFFSET UNITYSDK_OFFSET(0xA29E4C0)
#define EC8BC2C367F0E88E_E954F8D186B8ABC2_OFFSET UNITYSDK_OFFSET(0xA29FFB0)
#define EC8BC2C367F0E88E_EDB6116F4E4A090F_OFFSET UNITYSDK_OFFSET(0xA2A0630)
#define EC8BC2C367F0E88E_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xA2A07A0)
#define EC8BC2C367F0E88E_F6E6CEFF09AB677A_OFFSET UNITYSDK_OFFSET(0xA2A09B0)
#define EC8BC2C367F0E88E__CTOR_OFFSET UNITYSDK_OFFSET(0xA2A0CD0)

inline static constexpr unsigned int EC8BC2C367F0E88E_TypeDefinitionIndex = 24405;

class EC8BC2C367F0E88E : public ::A9F372859D35BBD7
{
public:
	::System::Object* A6D18AE11FD6056B; // 0x40
	::UnityEngine::TerrainCollider* EF70D826A5FB8ED6; // 0x48
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* B04FD150A0544FC8; // 0x50
	::System::Object* A2664FF862A3B1DA; // 0x58
	::System::Object* B47CD2F654F48FBD; // 0x60
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* A6C42CA07D6E67D3; // 0x68
	::System::Object* BD9605FC79A11689; // 0x70
	::System::Object* B66137333846480C; // 0x78
	::UnityEngine::TerrainData* FE0D45C366ECC323; // 0x80
	::System::Boolean A893CFD65642330E; // 0x88
	::System::Boolean E4DA75F610663A52; // 0x89
	::System::Boolean BE0ED5B441CD72E2; // 0x8A
	::System::Byte _padding0[0x1];
	::System::Nullable_1<::System::Single> FAAF2869FF07CF1A; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E__CTOR_OFFSET))(this);
	}

	::System::Void A79611FC67FEA451(::miHoYo::HYG::Tile::TVector2Int EEA540914953C5DE, ::B6C0E97B6B4E479B F541082FC40D39FC, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::miHoYo::HYG::Tile::TileContents* AC2ECECD7715ECDF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B, ::miHoYo::HYG::Tile::TileFeature, ::miHoYo::HYG::Tile::TileContents*))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E_A79611FC67FEA451_OFFSET))(this, EEA540914953C5DE, F541082FC40D39FC, A1B5E57D0813E720, AC2ECECD7715ECDF);
	}

	::System::Void AD8EBE335726A9AC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E_AD8EBE335726A9AC_OFFSET))(this);
	}

	::System::Void E722830B1E7A4F0A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E_E722830B1E7A4F0A_OFFSET))(this);
	}

	::System::Boolean A754DA727A607509()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E_A754DA727A607509_OFFSET))(this);
	}

	::System::Void A61A16FD006D3180()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E_A61A16FD006D3180_OFFSET))(this);
	}

	::System::String* E167DCF248716557()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E_E167DCF248716557_OFFSET))(this);
	}

	::System::Void E954F8D186B8ABC2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E_E954F8D186B8ABC2_OFFSET))(this);
	}

	::System::Void BFD074169C03D1B0(::miHoYo::HYG::Tile::TVector2Int EDFC4292AEFF7E9B, ::EE6B2821D8198F38 EBA7FDCABDC3E4ED)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::EE6B2821D8198F38))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E_BFD074169C03D1B0_OFFSET))(this, EDFC4292AEFF7E9B, EBA7FDCABDC3E4ED);
	}

	::System::Void EDB6116F4E4A090F(::miHoYo::HYG::Tile::TVector2Int EEA540914953C5DE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E_EDB6116F4E4A090F_OFFSET))(this, EEA540914953C5DE);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void F6E6CEFF09AB677A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E_F6E6CEFF09AB677A_OFFSET))(this);
	}

	::System::Boolean AEB63F236630AEE6(::miHoYo::HYG::Tile::TVector2Int EEA540914953C5DE, ::System::Single& E9041BEEF584D66A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::System::Single&))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E_AEB63F236630AEE6_OFFSET))(this, EEA540914953C5DE, E9041BEEF584D66A);
	}

	::System::Void A1CC4CEDD51BF99C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8BC2C367F0E88E_A1CC4CEDD51BF99C_OFFSET))(this);
	}
};
