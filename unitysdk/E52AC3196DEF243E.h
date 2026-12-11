#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HLOD/TileSourceMap_Entry.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MiHoYoLodLoader; }
namespace UnityEngine { class MiHoYoLodMeshGroup; }
namespace UnityEngine { class Renderer; }

#define E52AC3196DEF243E_A77C679CBC32F969_OFFSET UNITYSDK_OFFSET(0xC39F5C0)
#define E52AC3196DEF243E_AC7777B50BE7BABB_OFFSET UNITYSDK_OFFSET(0xC39F790)
#define E52AC3196DEF243E_B8759E7DD761AC98_OFFSET UNITYSDK_OFFSET(0xC39FA80)
#define E52AC3196DEF243E_BE05F1646101ED6C_OFFSET UNITYSDK_OFFSET(0xC3A01B0)
#define E52AC3196DEF243E_BE36B80A16BDC250_OFFSET UNITYSDK_OFFSET(0xC39F4B0)
#define E52AC3196DEF243E_E9704F0AE7A959E9_OFFSET UNITYSDK_OFFSET(0xC3A0060)
#define E52AC3196DEF243E_E9A046F59CDDCF1D_OFFSET UNITYSDK_OFFSET(0xC39F360)
#define E52AC3196DEF243E_F1CF04019A595BB3_OFFSET UNITYSDK_OFFSET(0xC39FDE0)
#define E52AC3196DEF243E_F564C2CC13314764_OFFSET UNITYSDK_OFFSET(0xC39F950)
#define E52AC3196DEF243E_F784304D2FAF348F_OFFSET UNITYSDK_OFFSET(0xC3A02E0)
#define E52AC3196DEF243E_FAD6826DE60CED0B_OFFSET UNITYSDK_OFFSET(0xC39FBD0)
#define E52AC3196DEF243E__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A09B0)

inline static constexpr unsigned int E52AC3196DEF243E_TypeDefinitionIndex = 12588;

class E52AC3196DEF243E : public ::System::Object
{
public:
	::Il2CppArray<::System::Single>* AC15A47F06344BD9; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* AC0416AC050C437C; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* FF834121548AC0D0; // 0x20
	::UnityEngine::MiHoYoLodLoader* BD0655FBA11007E5; // 0x28
	::Il2CppArray<::System::Single>* BA22FBD0443B4A91; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::MiHoYoLodMeshGroup*>* B6BF4DC6BF4C8D0D; // 0x38
	::System::Collections::Generic::List_1<::System::Boolean>* E9F2E2D97B36709E; // 0x40
	::System::UInt64 A8C6B5C26394ADC5; // 0x48
	::System::Boolean BB9C68A4E06A29A8; // 0x50
	::System::Boolean FF32F6073E2395C4; // 0x51
	::System::Boolean AE45809662BBD6A9; // 0x52
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector3 F23FC6A687F06823; // 0x54
	::System::Single B25D05BEF04D41DB; // 0x60
	::System::Int32 ACDA980C684B14D2; // 0x64
	::System::Boolean F23086671EAF128A; // 0x68
	::System::Boolean EDB33F341B01B35C; // 0x69
	::System::Byte _padding1[0x2];
	::System::Int32 B4B6230BD9A15293; // 0x6C
	::System::Single E3C2BC86ABD7FB7A; // 0x70

	::System::Void _ctor(::miHoYo::HYG::HLOD::TileSourceMap_Entry& A01AB0D7C9C0C53B, ::UnityEngine::Vector3 F0BF5E96C167E236)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HLOD::TileSourceMap_Entry&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E52AC3196DEF243E__CTOR_OFFSET))(this, A01AB0D7C9C0C53B, F0BF5E96C167E236);
	}

	::System::Void E9A046F59CDDCF1D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E52AC3196DEF243E_E9A046F59CDDCF1D_OFFSET))(this);
	}

	::System::Boolean BE36B80A16BDC250(::System::Single B9673C2486CC414F)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E52AC3196DEF243E_BE36B80A16BDC250_OFFSET))(this, B9673C2486CC414F);
	}

	::System::Void A77C679CBC32F969()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E52AC3196DEF243E_A77C679CBC32F969_OFFSET))(this);
	}

	::System::Boolean AC7777B50BE7BABB(::System::Int32 B87F71C1D8C0A03E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E52AC3196DEF243E_AC7777B50BE7BABB_OFFSET))(this, B87F71C1D8C0A03E);
	}

	::System::Void F564C2CC13314764()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E52AC3196DEF243E_F564C2CC13314764_OFFSET))(this);
	}

	::System::Void F1CF04019A595BB3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E52AC3196DEF243E_F1CF04019A595BB3_OFFSET))(this);
	}

	::System::Void B8759E7DD761AC98()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E52AC3196DEF243E_B8759E7DD761AC98_OFFSET))(this);
	}

	::System::Void E9704F0AE7A959E9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E52AC3196DEF243E_E9704F0AE7A959E9_OFFSET))(this);
	}

	::System::Boolean BE05F1646101ED6C(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single BC8DA82222562923)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + E52AC3196DEF243E_BE05F1646101ED6C_OFFSET))(this, E9B0D312D0999C8E, BC8DA82222562923);
	}

	::System::Void FAD6826DE60CED0B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E52AC3196DEF243E_FAD6826DE60CED0B_OFFSET))(this);
	}

	::System::Boolean F784304D2FAF348F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E52AC3196DEF243E_F784304D2FAF348F_OFFSET))(this);
	}
};
