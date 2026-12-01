#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class Mono3DModelRotateHandler; }

#define IEKNOOMBAOP_ABS_OFFSET UNITYSDK_OFFSET(0x166BD6A0)
#define IEKNOOMBAOP_ADD_1_OFFSET UNITYSDK_OFFSET(0x166BD350)
#define IEKNOOMBAOP_ADD_OFFSET UNITYSDK_OFFSET(0x166BD290)
#define IEKNOOMBAOP_DELTA_OFFSET UNITYSDK_OFFSET(0x166BD1D0)
#define IEKNOOMBAOP_DIV_OFFSET UNITYSDK_OFFSET(0x166BD570)
#define IEKNOOMBAOP_ISEQUALTO_OFFSET UNITYSDK_OFFSET(0x166BD810)
#define IEKNOOMBAOP_ISGREATERTHAN_OFFSET UNITYSDK_OFFSET(0x166BD9B0)
#define IEKNOOMBAOP_LERP_OFFSET UNITYSDK_OFFSET(0x166BD8B0)
#define IEKNOOMBAOP_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0x166BD790)
#define IEKNOOMBAOP_MINDCPBCJPP_OFFSET UNITYSDK_OFFSET(0x166BDAE0)
#define IEKNOOMBAOP_MUL_1_OFFSET UNITYSDK_OFFSET(0x166BD4C0)
#define IEKNOOMBAOP_MUL_OFFSET UNITYSDK_OFFSET(0x166BD400)
#define IEKNOOMBAOP_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x166BD090)
#define IEKNOOMBAOP_SIGN_OFFSET UNITYSDK_OFFSET(0x166BDA20)
#define IEKNOOMBAOP_STOPTHESHOLD_OFFSET UNITYSDK_OFFSET(0x166BD740)
#define IEKNOOMBAOP_ZERO_OFFSET UNITYSDK_OFFSET(0x166BD620)
#define IEKNOOMBAOP__CTOR_OFFSET UNITYSDK_OFFSET(0x166BD020)

inline static constexpr unsigned int IEKNOOMBAOP_TypeDefinitionIndex = 60249;

class IEKNOOMBAOP
{
public:
	::MoleMole::Mono3DModelRotateHandler* OFNAFIENCDL; // 0x60

	::System::Void _ctor(::MoleMole::Mono3DModelRotateHandler* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Mono3DModelRotateHandler*))((::PBYTE)hIl2Cpp + IEKNOOMBAOP__CTOR_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void OnAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_ONAWAKE_OFFSET))(this);
	}

	::UnityEngine::Vector3 Delta(::UnityEngine::Vector3 KBOLAOHHOPB, ::UnityEngine::Vector3 AKKLNKEOECJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_DELTA_OFFSET))(this, KBOLAOHHOPB, AKKLNKEOECJ);
	}

	::UnityEngine::Vector3 Add(::UnityEngine::Vector3 KBOLAOHHOPB, ::UnityEngine::Vector3 AKKLNKEOECJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_ADD_OFFSET))(this, KBOLAOHHOPB, AKKLNKEOECJ);
	}

	::UnityEngine::Vector3 Add_1(::UnityEngine::Vector3 KBOLAOHHOPB, ::System::Single AKKLNKEOECJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_ADD_1_OFFSET))(this, KBOLAOHHOPB, AKKLNKEOECJ);
	}

	::UnityEngine::Vector3 Mul(::UnityEngine::Vector3 KBOLAOHHOPB, ::UnityEngine::Vector3 AKKLNKEOECJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_MUL_OFFSET))(this, KBOLAOHHOPB, AKKLNKEOECJ);
	}

	::UnityEngine::Vector3 Mul_1(::UnityEngine::Vector3 KBOLAOHHOPB, ::System::Single AKKLNKEOECJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_MUL_1_OFFSET))(this, KBOLAOHHOPB, AKKLNKEOECJ);
	}

	::UnityEngine::Vector3 Div(::UnityEngine::Vector3 KBOLAOHHOPB, ::System::Single AKKLNKEOECJ)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_DIV_OFFSET))(this, KBOLAOHHOPB, AKKLNKEOECJ);
	}

	::UnityEngine::Vector3 Zero()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_ZERO_OFFSET))(this);
	}

	::UnityEngine::Vector3 Abs(::UnityEngine::Vector3 KBOLAOHHOPB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_ABS_OFFSET))(this, KBOLAOHHOPB);
	}

	::System::Single StopTheshold()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_STOPTHESHOLD_OFFSET))(this);
	}

	::System::Single Magnitude(::UnityEngine::Vector3 KBOLAOHHOPB)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_MAGNITUDE_OFFSET))(this, KBOLAOHHOPB);
	}

	::System::Boolean IsEqualTo(::UnityEngine::Vector3 KBOLAOHHOPB, ::UnityEngine::Vector3 AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_ISEQUALTO_OFFSET))(this, KBOLAOHHOPB, AKKLNKEOECJ);
	}

	::UnityEngine::Vector3 Lerp(::UnityEngine::Vector3 HJDMNHMEEMJ, ::UnityEngine::Vector3 KDGLIEKCDJB, ::System::Single MKGFMOECJJN)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_LERP_OFFSET))(this, HJDMNHMEEMJ, KDGLIEKCDJB, MKGFMOECJJN);
	}

	::System::Boolean IsGreaterThan(::UnityEngine::Vector3 HJDMNHMEEMJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_ISGREATERTHAN_OFFSET))(this, HJDMNHMEEMJ, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 Sign(::UnityEngine::Vector3 KBOLAOHHOPB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_SIGN_OFFSET))(this, KBOLAOHHOPB);
	}

	::System::Void MINDCPBCJPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEKNOOMBAOP_MINDCPBCJPP_OFFSET))(this);
	}
};
