#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A9F372859D35BBD7.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/B6C0E97B6B4E479B.h"
#include "unitysdk/EE6B2821D8198F38.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshCollider; }
namespace miHoYo::HYG::Tile { class TileContents; }

#define F99A635A333A5B9C_A1BDD0F5B8E4078F_OFFSET UNITYSDK_OFFSET(0xB4331D0)
#define F99A635A333A5B9C_A1CC4CEDD51BF99C_OFFSET UNITYSDK_OFFSET(0xB4345E0)
#define F99A635A333A5B9C_A61A16FD006D3180_OFFSET UNITYSDK_OFFSET(0xB4343F0)
#define F99A635A333A5B9C_A754DA727A607509_OFFSET UNITYSDK_OFFSET(0xB432F40)
#define F99A635A333A5B9C_A79611FC67FEA451_OFFSET UNITYSDK_OFFSET(0xB432630)
#define F99A635A333A5B9C_AD392B56BB952077_OFFSET UNITYSDK_OFFSET(0xB432850)
#define F99A635A333A5B9C_AD8EBE335726A9AC_OFFSET UNITYSDK_OFFSET(0xB433060)
#define F99A635A333A5B9C_B03D12AD28A32693_OFFSET UNITYSDK_OFFSET(0xB433A00)
#define F99A635A333A5B9C_BFD074169C03D1B0_OFFSET UNITYSDK_OFFSET(0xB433070)
#define F99A635A333A5B9C_E167DCF248716557_OFFSET UNITYSDK_OFFSET(0xB432820)
#define F99A635A333A5B9C_E91680D7BC83476B_OFFSET UNITYSDK_OFFSET(0xB433CF0)
#define F99A635A333A5B9C_E954F8D186B8ABC2_OFFSET UNITYSDK_OFFSET(0xB4344D0)
#define F99A635A333A5B9C_EDB6116F4E4A090F_OFFSET UNITYSDK_OFFSET(0xB433120)
#define F99A635A333A5B9C_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xB4347E0)
#define F99A635A333A5B9C_F6E6CEFF09AB677A_OFFSET UNITYSDK_OFFSET(0xB432F50)
#define F99A635A333A5B9C__CTOR_OFFSET UNITYSDK_OFFSET(0xB4345B0)

inline static constexpr unsigned int F99A635A333A5B9C_TypeDefinitionIndex = 843;

class F99A635A333A5B9C : public ::A9F372859D35BBD7
{
public:
	::UnityEngine::Mesh* B55A555A2B22EAA1; // 0x40
	::System::Collections::Generic::List_1<::System::Int32>* B91B8D758B83F4B8; // 0x48
	::UnityEngine::MeshCollider* A95F5891CBF5EAF1; // 0x50
	::System::Collections::Generic::List_1<::System::Object*>* B05D0F98422B06CF; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* E707558EB8224FE9; // 0x60
	::System::Boolean F0849E7281A03DCF; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F99A635A333A5B9C__CTOR_OFFSET))(this);
	}

	::System::Void A79611FC67FEA451(::miHoYo::HYG::Tile::TVector2Int EEA540914953C5DE, ::B6C0E97B6B4E479B F541082FC40D39FC, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::miHoYo::HYG::Tile::TileContents* AC2ECECD7715ECDF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B, ::miHoYo::HYG::Tile::TileFeature, ::miHoYo::HYG::Tile::TileContents*))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_A79611FC67FEA451_OFFSET))(this, EEA540914953C5DE, F541082FC40D39FC, A1B5E57D0813E720, AC2ECECD7715ECDF);
	}

	::System::String* E167DCF248716557()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_E167DCF248716557_OFFSET))(this);
	}

	::System::Void AD392B56BB952077()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_AD392B56BB952077_OFFSET))(this);
	}

	::System::Boolean A754DA727A607509()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_A754DA727A607509_OFFSET))(this);
	}

	::System::Void F6E6CEFF09AB677A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_F6E6CEFF09AB677A_OFFSET))(this);
	}

	::System::Void AD8EBE335726A9AC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_AD8EBE335726A9AC_OFFSET))(this);
	}

	::System::Void BFD074169C03D1B0(::miHoYo::HYG::Tile::TVector2Int EDFC4292AEFF7E9B, ::EE6B2821D8198F38 EBA7FDCABDC3E4ED)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::EE6B2821D8198F38))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_BFD074169C03D1B0_OFFSET))(this, EDFC4292AEFF7E9B, EBA7FDCABDC3E4ED);
	}

	::System::Void EDB6116F4E4A090F(::miHoYo::HYG::Tile::TVector2Int EEA540914953C5DE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_EDB6116F4E4A090F_OFFSET))(this, EEA540914953C5DE);
	}

	::System::Void A1BDD0F5B8E4078F(::UnityEngine::Mesh* B029542FFE9C6BD9, ::UnityEngine::Vector3 AEC8D42E59162A9C, ::UnityEngine::Vector3 E5EA2AFE0E975410, ::UnityEngine::Quaternion E18335CD8BAB3166, ::UnityEngine::Vector3 F9C0085442E45B04)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_A1BDD0F5B8E4078F_OFFSET))(this, B029542FFE9C6BD9, AEC8D42E59162A9C, E5EA2AFE0E975410, E18335CD8BAB3166, F9C0085442E45B04);
	}

	::System::Void B03D12AD28A32693()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_B03D12AD28A32693_OFFSET))(this);
	}

	::System::Void E91680D7BC83476B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_E91680D7BC83476B_OFFSET))(this);
	}

	::System::Void A61A16FD006D3180()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_A61A16FD006D3180_OFFSET))(this);
	}

	::System::Void E954F8D186B8ABC2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_E954F8D186B8ABC2_OFFSET))(this);
	}

	::System::Void A1CC4CEDD51BF99C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_A1CC4CEDD51BF99C_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F99A635A333A5B9C_F0E5EC324C5583D4_OFFSET))(this);
	}
};
