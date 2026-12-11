#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F572F1288A53C5B6.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/BridgeType.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"

class B5965ABF69BEAE50;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class Collider; }
namespace UnityEngine::AI { class NavMeshObstacle; }

#define BC2D84FA7D491D34_A117E99EB5C5951B_OFFSET UNITYSDK_OFFSET(0xBF292A0)
#define BC2D84FA7D491D34_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xBF29760)
#define BC2D84FA7D491D34_A9D3D4FD5A004832_OFFSET UNITYSDK_OFFSET(0xBF28B70)
#define BC2D84FA7D491D34_B171F5EA938F5411_OFFSET UNITYSDK_OFFSET(0xBF2A6E0)
#define BC2D84FA7D491D34_B1DA25FEB90AB933_OFFSET UNITYSDK_OFFSET(0xBF29D40)
#define BC2D84FA7D491D34_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xBF2A7C0)
#define BC2D84FA7D491D34_B83665800853B1E6_OFFSET UNITYSDK_OFFSET(0xBF2A7D0)
#define BC2D84FA7D491D34_B84AD17D46FFF98E_OFFSET UNITYSDK_OFFSET(0xBF29600)
#define BC2D84FA7D491D34_B85C35636049C42F_OFFSET UNITYSDK_OFFSET(0xBF28CF0)
#define BC2D84FA7D491D34_B9F30B808A1D9B24_OFFSET UNITYSDK_OFFSET(0xBF2A080)
#define BC2D84FA7D491D34_E7CE231D1672760F_OFFSET UNITYSDK_OFFSET(0xBF286C0)
#define BC2D84FA7D491D34_E81FFEB2804C2248_OFFSET UNITYSDK_OFFSET(0xBF29770)
#define BC2D84FA7D491D34_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBF290F0)
#define BC2D84FA7D491D34_F92869E6B1EDC0B6_OFFSET UNITYSDK_OFFSET(0xBF2A550)
#define BC2D84FA7D491D34_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBF2AA70)
#define BC2D84FA7D491D34__CCTOR_OFFSET UNITYSDK_OFFSET(0xBF28650)
#define BC2D84FA7D491D34__CTOR_OFFSET UNITYSDK_OFFSET(0xBF296C0)

inline static constexpr unsigned int BC2D84FA7D491D34_TypeDefinitionIndex = 11145;

class BC2D84FA7D491D34 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::BC2D84FA7D491D34*>** StaticGet_E5BEFA0DAD63FEBD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::BC2D84FA7D491D34*>**)Il2CppClass::FromTypeDefinitionIndex(BC2D84FA7D491D34_TypeDefinitionIndex)->GetStaticField(0xD3C0, 2);
	}
	static ::System::Single* StaticGet_AD312386C9DE7498()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BC2D84FA7D491D34_TypeDefinitionIndex)->GetStaticField(0x8460, 1);
	}
	static ::System::Single* StaticGet_F194DF034A75636F()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BC2D84FA7D491D34_TypeDefinitionIndex)->GetStaticField(0x8464, 1);
	}
	static ::System::UInt32* StaticGet_BC50A219525F6F39()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(BC2D84FA7D491D34_TypeDefinitionIndex)->GetStaticField(0x8468, 1);
	}
	// static const ::System::Single E7B34252C04C2887; // 0x0
	::B5965ABF69BEAE50* AB623F9B31D5BD47; // 0x58
	::System::Collections::Generic::List_1<::F572F1288A53C5B6>* A675EB5DB9FAE691; // 0x60
	::Il2CppArray<::UnityEngine::AI::NavMeshObstacle*>* B9FA0936E5396AE6; // 0x68
	::System::Collections::Generic::HashSet_1<::System::UInt32>* B5C2EF2D07A67482; // 0x70
	::Il2CppArray<::UnityEngine::BoxCollider*>* A0CE3CDE3CE44AC3; // 0x78
	::miHoYo::HYG::FaceDir A84445166E6F91CC; // 0x80
	::System::UInt32 AA0A69DD1F1531CE; // 0x84
	::System::UInt32 A60CAE0CE3231C66; // 0x88
	::System::UInt32 E8A9FC2C717DE586; // 0x8C
	::System::Single FAF3A00F1DBAE819; // 0x90
	::System::Boolean EBB019DB6EC5B513; // 0x94
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::BridgeType A755F3C59024FDB6; // 0x98
	::UnityEngine::Bounds ED803CE07F80F8CE; // 0x9C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BC2D84FA7D491D34__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34__CTOR_OFFSET))(this);
	}

	::System::Void E7CE231D1672760F(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_E7CE231D1672760F_OFFSET))(this, B7B77F0EC0979E37);
	}

	::System::Boolean A9D3D4FD5A004832()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_A9D3D4FD5A004832_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void A117E99EB5C5951B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_A117E99EB5C5951B_OFFSET))(this);
	}

	::System::Void B84AD17D46FFF98E(::miHoYo::HYG::BridgeType A396CE0332795A61, ::System::Boolean B8B99DC963A8AE22)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BridgeType, ::System::Boolean))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_B84AD17D46FFF98E_OFFSET))(this, A396CE0332795A61, B8B99DC963A8AE22);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B85C35636049C42F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_B85C35636049C42F_OFFSET))(this);
	}

	static ::System::Boolean B9F30B808A1D9B24(::BC2D84FA7D491D34* BF834F5665C88EA2, ::BC2D84FA7D491D34* E127E220E7FA5ED0, ::System::Boolean A28AE8E25EF04884)
	{
		return ((::System::Boolean(*)(::BC2D84FA7D491D34*, ::BC2D84FA7D491D34*, ::System::Boolean))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_B9F30B808A1D9B24_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, A28AE8E25EF04884);
	}

	::System::Void E81FFEB2804C2248()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_E81FFEB2804C2248_OFFSET))(this);
	}

	::System::Void B171F5EA938F5411()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_B171F5EA938F5411_OFFSET))(this);
	}

	::System::Void B1DA25FEB90AB933(::System::Boolean E4720F82104C0E01)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_B1DA25FEB90AB933_OFFSET))(this, E4720F82104C0E01);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void B83665800853B1E6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_B83665800853B1E6_OFFSET))(this);
	}

	::System::Void F92869E6B1EDC0B6(::System::Boolean FCE701EDA934F910, ::System::Boolean A28AE8E25EF04884)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_F92869E6B1EDC0B6_OFFSET))(this, FCE701EDA934F910, A28AE8E25EF04884);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC2D84FA7D491D34_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
