#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A9F372859D35BBD7.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/B6C0E97B6B4E479B.h"
#include "unitysdk/EE6B2821D8198F38.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

class F8BEBCB2D7E37626;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshCollider; }
namespace miHoYo::HYG::Tile { class TileContents; }

#define FDFEE337304F317F_A1CC4CEDD51BF99C_OFFSET UNITYSDK_OFFSET(0xD4AE980)
#define FDFEE337304F317F_A3CF20E400BEA00F_OFFSET UNITYSDK_OFFSET(0xD4AC3B0)
#define FDFEE337304F317F_A72EB34B933D795A_OFFSET UNITYSDK_OFFSET(0xD4AE2A0)
#define FDFEE337304F317F_A79611FC67FEA451_OFFSET UNITYSDK_OFFSET(0xD4AEFD0)
#define FDFEE337304F317F_AB7D67DB7ED38845_OFFSET UNITYSDK_OFFSET(0xD4AD540)
#define FDFEE337304F317F_AD239C18A0A985A9_OFFSET UNITYSDK_OFFSET(0xD4ACD10)
#define FDFEE337304F317F_B3C6A22C13049E1C_OFFSET UNITYSDK_OFFSET(0xD4AD2F0)
#define FDFEE337304F317F_BFD074169C03D1B0_OFFSET UNITYSDK_OFFSET(0xD4AC300)
#define FDFEE337304F317F_E167DCF248716557_OFFSET UNITYSDK_OFFSET(0xD4AE970)
#define FDFEE337304F317F_E61FB5591772952E_OFFSET UNITYSDK_OFFSET(0xD4AD8C0)
#define FDFEE337304F317F_E954F8D186B8ABC2_OFFSET UNITYSDK_OFFSET(0xD4AE160)
#define FDFEE337304F317F_EDB6116F4E4A090F_OFFSET UNITYSDK_OFFSET(0xD4ADA90)
#define FDFEE337304F317F_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xD4AE350)
#define FDFEE337304F317F_F236B6F45BE96603_OFFSET UNITYSDK_OFFSET(0xD4AD3C0)
#define FDFEE337304F317F_F55C8E55D58D0850_OFFSET UNITYSDK_OFFSET(0xD4AD780)
#define FDFEE337304F317F_F575811F31975724_OFFSET UNITYSDK_OFFSET(0xD4ADE00)
#define FDFEE337304F317F_F6E6CEFF09AB677A_OFFSET UNITYSDK_OFFSET(0xD4AE200)
#define FDFEE337304F317F_F91864707828DCEA_OFFSET UNITYSDK_OFFSET(0xD4AE960)
#define FDFEE337304F317F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD4AD520)
#define FDFEE337304F317F__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD4ADDC0)
#define FDFEE337304F317F__CTOR_OFFSET UNITYSDK_OFFSET(0xD4ADD70)

inline static constexpr unsigned int FDFEE337304F317F_TypeDefinitionIndex = 18713;

class FDFEE337304F317F : public ::A9F372859D35BBD7
{
public:
	static ::System::Int32* StaticGet_EB1F1C3832EE74F4()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FDFEE337304F317F_TypeDefinitionIndex)->GetStaticField(0x9624, 1);
	}
	static ::System::Int32* StaticGet_BFF0FAA478CAC418()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FDFEE337304F317F_TypeDefinitionIndex)->GetStaticField(0x9628, 1);
	}
	static ::System::Int32* StaticGet_EA085FA19EA8A85E()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FDFEE337304F317F_TypeDefinitionIndex)->GetStaticField(0x962C, 1);
	}
	// static const ::System::Int32 B78D89857BD3FEE3 = 0x14; // 0x0
	// static const ::System::Int32 FE99EE3EB278AA93 = 0x14; // 0x0
	// static const ::System::Int32 E38263B3D9E9C681 = 0xA; // 0x0
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Collections::Generic::List_1<::UnityEngine::MeshCollider*>*>* FDA0B4773AAA336D; // 0x40
	::F8BEBCB2D7E37626* ECA886921636CC08; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDFEE337304F317F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFEE337304F317F__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::F8BEBCB2D7E37626* BEABB34C08EB4CF2)
	{
		return ((::System::Void(*)(::PVOID, ::F8BEBCB2D7E37626*))((::PBYTE)hIl2Cpp + FDFEE337304F317F__CTOR_1_OFFSET))(this, BEABB34C08EB4CF2);
	}

	::System::Void BFD074169C03D1B0(::miHoYo::HYG::Tile::TVector2Int EDFC4292AEFF7E9B, ::EE6B2821D8198F38 EBA7FDCABDC3E4ED)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::EE6B2821D8198F38))((::PBYTE)hIl2Cpp + FDFEE337304F317F_BFD074169C03D1B0_OFFSET))(this, EDFC4292AEFF7E9B, EBA7FDCABDC3E4ED);
	}

	::System::Void A3CF20E400BEA00F(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TileContents* AC2ECECD7715ECDF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TileContents*))((::PBYTE)hIl2Cpp + FDFEE337304F317F_A3CF20E400BEA00F_OFFSET))(this, B5F9B0D59C9B2BF4, AC2ECECD7715ECDF);
	}

	static ::System::Void B3C6A22C13049E1C()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDFEE337304F317F_B3C6A22C13049E1C_OFFSET))();
	}

	::miHoYo::HYG::Tile::TileContents* F236B6F45BE96603(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4)
	{
		return ((::miHoYo::HYG::Tile::TileContents*(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + FDFEE337304F317F_F236B6F45BE96603_OFFSET))(this, B5F9B0D59C9B2BF4);
	}

	::System::Void AB7D67DB7ED38845(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + FDFEE337304F317F_AB7D67DB7ED38845_OFFSET))(this, B5F9B0D59C9B2BF4);
	}

	::System::Void AD239C18A0A985A9(::UnityEngine::MeshCollider* AFC9CD7A1B394C34, ::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshCollider*, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + FDFEE337304F317F_AD239C18A0A985A9_OFFSET))(this, AFC9CD7A1B394C34, B5F9B0D59C9B2BF4, F4EB4AC59F63464E);
	}

	::System::Void EDB6116F4E4A090F(::miHoYo::HYG::Tile::TVector2Int EEA540914953C5DE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + FDFEE337304F317F_EDB6116F4E4A090F_OFFSET))(this, EEA540914953C5DE);
	}

	static ::System::String* E61FB5591772952E(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::String*(*)(::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + FDFEE337304F317F_E61FB5591772952E_OFFSET))(F4EB4AC59F63464E);
	}

	static ::System::Boolean F55C8E55D58D0850(::UnityEngine::MeshCollider* AFC9CD7A1B394C34)
	{
		return ((::System::Boolean(*)(::UnityEngine::MeshCollider*))((::PBYTE)hIl2Cpp + FDFEE337304F317F_F55C8E55D58D0850_OFFSET))(AFC9CD7A1B394C34);
	}

	::System::Void F575811F31975724()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFEE337304F317F_F575811F31975724_OFFSET))(this);
	}

	::System::Void E954F8D186B8ABC2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFEE337304F317F_E954F8D186B8ABC2_OFFSET))(this);
	}

	::System::Void F6E6CEFF09AB677A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFEE337304F317F_F6E6CEFF09AB677A_OFFSET))(this);
	}

	::System::Void A72EB34B933D795A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFEE337304F317F_A72EB34B933D795A_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFEE337304F317F_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void F91864707828DCEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFEE337304F317F_F91864707828DCEA_OFFSET))(this);
	}

	::System::String* E167DCF248716557()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFEE337304F317F_E167DCF248716557_OFFSET))(this);
	}

	::System::Void A1CC4CEDD51BF99C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFEE337304F317F_A1CC4CEDD51BF99C_OFFSET))(this);
	}

	::System::Void A79611FC67FEA451(::miHoYo::HYG::Tile::TVector2Int EEA540914953C5DE, ::B6C0E97B6B4E479B F541082FC40D39FC, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::miHoYo::HYG::Tile::TileContents* AC2ECECD7715ECDF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B, ::miHoYo::HYG::Tile::TileFeature, ::miHoYo::HYG::Tile::TileContents*))((::PBYTE)hIl2Cpp + FDFEE337304F317F_A79611FC67FEA451_OFFSET))(this, EEA540914953C5DE, F541082FC40D39FC, A1B5E57D0813E720, AC2ECECD7715ECDF);
	}
};
