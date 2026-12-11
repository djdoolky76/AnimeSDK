#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/BlockXZ.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }

#define E9D197AA690BBB87_A18C210B8E37AC61_OFFSET UNITYSDK_OFFSET(0xB003280)
#define E9D197AA690BBB87_A3DF2918DE3E05DB_OFFSET UNITYSDK_OFFSET(0xB003CD0)
#define E9D197AA690BBB87_A95ACC1F9BFCA1EA_OFFSET UNITYSDK_OFFSET(0xB004530)
#define E9D197AA690BBB87_AB02F679356CF144_OFFSET UNITYSDK_OFFSET(0xB002830)
#define E9D197AA690BBB87_B056CDBF616FF660_OFFSET UNITYSDK_OFFSET(0xB0039B0)
#define E9D197AA690BBB87_B673A1490A760163_OFFSET UNITYSDK_OFFSET(0xB004380)
#define E9D197AA690BBB87_E0CF7E9D9B196D1F_OFFSET UNITYSDK_OFFSET(0xB002960)
#define E9D197AA690BBB87_E2E080BCBAB9DF0C_OFFSET UNITYSDK_OFFSET(0xB002C00)
#define E9D197AA690BBB87_E819D170AFCC875B_OFFSET UNITYSDK_OFFSET(0xB003E30)
#define E9D197AA690BBB87_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xB003AC0)
#define E9D197AA690BBB87_F754491B5C97052B_OFFSET UNITYSDK_OFFSET(0xB002720)
#define E9D197AA690BBB87_F892A758C9C988BA_OFFSET UNITYSDK_OFFSET(0xB004790)
#define E9D197AA690BBB87__CTOR_OFFSET UNITYSDK_OFFSET(0xB004610)

inline static constexpr unsigned int E9D197AA690BBB87_TypeDefinitionIndex = 5863;

class E9D197AA690BBB87 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* A0DF89E5537FC744; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* FE0A40B01FEE16FE; // 0x18
	::Il2CppArray<::UnityEngine::Vector2>* ADE8A47C139545E2; // 0x20
	::Il2CppArray<::UnityEngine::Vector3>* A280AAC29EDBBEB0; // 0x28
	::UnityEngine::Camera* FFD387858D5F051F; // 0x30
	::Il2CppArray<::UnityEngine::Vector2>* FDC4432BB40A8821; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* FC1E21D530011880; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* F0FAB6C1670DF851; // 0x48
	::UnityEngine::Color B434490F7BD8BBF2; // 0x50
	::UnityEngine::Color F2D8C0E3AE018F23; // 0x60
	::UnityEngine::Color FC349745B94EDD4C; // 0x70
	::UnityEngine::Rect A06C395097F345F5; // 0x80
	::Unity::Collections::NativeList_1<::System::Boolean> AD25282BB5125FF9; // 0x90
	::Unity::Collections::NativeList_1<::miHoYo::HYG::BlockXZ> E231B2BB5C995740; // 0x98
	::UnityEngine::Color FB375B8A36D0AAFF; // 0xA0
	::System::Int32 BF9F3522BB5EDB99; // 0xB0
	::System::Boolean E7EFF23B429ED148; // 0xB4
	::System::Boolean F29A025594299DC8; // 0xB5
	::System::Boolean B13C0BF5CAED9629; // 0xB6

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9D197AA690BBB87__CTOR_OFFSET))(this);
	}

	::System::Void F754491B5C97052B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9D197AA690BBB87_F754491B5C97052B_OFFSET))(this);
	}

	::System::Void E0CF7E9D9B196D1F(::System::Int32 A8641AFB2F850245, ::System::Single F11D4AEB84CB3FE5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + E9D197AA690BBB87_E0CF7E9D9B196D1F_OFFSET))(this, A8641AFB2F850245, F11D4AEB84CB3FE5);
	}

	::System::Void E2E080BCBAB9DF0C(::UnityEngine::Camera* A28C0032EBE9726B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + E9D197AA690BBB87_E2E080BCBAB9DF0C_OFFSET))(this, A28C0032EBE9726B);
	}

	::System::Single B056CDBF616FF660(::UnityEngine::Vector2 BF834F5665C88EA2, ::UnityEngine::Vector2 E127E220E7FA5ED0, ::UnityEngine::Vector2 A9CF98C4ADA39894)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + E9D197AA690BBB87_B056CDBF616FF660_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9D197AA690BBB87_F1B304E66804104C_OFFSET))(this);
	}

	::System::Void A3DF2918DE3E05DB(::UnityEngine::Vector2 FDA3051A4860F5DD, ::UnityEngine::Vector2 F84850169F2E4D0B, ::UnityEngine::Vector2 EC12E2CAB40B9172, ::System::Single& B04B9FAB8C0083C9, ::System::Single& BE5CF0C79E86B7E6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + E9D197AA690BBB87_A3DF2918DE3E05DB_OFFSET))(this, FDA3051A4860F5DD, F84850169F2E4D0B, EC12E2CAB40B9172, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
	}

	::System::Boolean E819D170AFCC875B(::miHoYo::HYG::BlockXZ& F4CE6AF6A840A203)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BlockXZ&))((::PBYTE)hIl2Cpp + E9D197AA690BBB87_E819D170AFCC875B_OFFSET))(this, F4CE6AF6A840A203);
	}

	::System::Void A95ACC1F9BFCA1EA(::UnityEngine::Camera* A28C0032EBE9726B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + E9D197AA690BBB87_A95ACC1F9BFCA1EA_OFFSET))(this, A28C0032EBE9726B);
	}

	::System::Boolean AB02F679356CF144(::miHoYo::HYG::BlockXZ& F4CE6AF6A840A203)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BlockXZ&))((::PBYTE)hIl2Cpp + E9D197AA690BBB87_AB02F679356CF144_OFFSET))(this, F4CE6AF6A840A203);
	}

	::System::Int32 A18C210B8E37AC61(::Il2CppArray<::UnityEngine::Vector2>* A73673CEA1F7D31D, ::Il2CppArray<::UnityEngine::Vector2>* AF6F19B98261301C)
	{
		return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + E9D197AA690BBB87_A18C210B8E37AC61_OFFSET))(this, A73673CEA1F7D31D, AF6F19B98261301C);
	}

	::System::Void F892A758C9C988BA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9D197AA690BBB87_F892A758C9C988BA_OFFSET))(this);
	}

	::System::Void B673A1490A760163(::Il2CppArray<::UnityEngine::Vector2>* F283C7E903021598, ::System::Int32 EEEFEBFF36098250, ::UnityEngine::Vector2 EC12E2CAB40B9172, ::System::Single& B04B9FAB8C0083C9, ::System::Single& BE5CF0C79E86B7E6)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, ::UnityEngine::Vector2, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + E9D197AA690BBB87_B673A1490A760163_OFFSET))(this, F283C7E903021598, EEEFEBFF36098250, EC12E2CAB40B9172, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
	}
};
