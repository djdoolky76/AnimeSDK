#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/EShaderParamKind.h"

namespace UnityEngine { class Texture; }

#define B4C26D6D4CFEE048_A07782FEB2D8AF06_OFFSET UNITYSDK_OFFSET(0xC4B10B0)
#define B4C26D6D4CFEE048_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC4B1540)
#define B4C26D6D4CFEE048_AEDF4DE661772ECE_OFFSET UNITYSDK_OFFSET(0xC4B1190)
#define B4C26D6D4CFEE048_B8166EAD40FD7D7C_OFFSET UNITYSDK_OFFSET(0xC4B1810)
#define B4C26D6D4CFEE048_BAB041785E210613_OFFSET UNITYSDK_OFFSET(0xC4B1C70)
#define B4C26D6D4CFEE048_F42E1D110D87AFC4_OFFSET UNITYSDK_OFFSET(0xC4B1A20)
#define B4C26D6D4CFEE048__CCTOR_OFFSET UNITYSDK_OFFSET(0xC4B14C0)

inline static constexpr unsigned int B4C26D6D4CFEE048_TypeDefinitionIndex = 13085;

struct alignas(8) B4C26D6D4CFEE048
{
	static ::System::Int32* StaticGet_E39D58DDA22A648A()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B4C26D6D4CFEE048_TypeDefinitionIndex)->GetStaticField(0x894C, 1);
	}
	static ::System::Int32* StaticGet_A6990C085E9FF82B()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B4C26D6D4CFEE048_TypeDefinitionIndex)->GetStaticField(0x8950, 1);
	}
	static ::System::Int32* StaticGet_FD54C77D311A294C()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B4C26D6D4CFEE048_TypeDefinitionIndex)->GetStaticField(0x8954, 1);
	}
	static ::System::Int32* StaticGet_B15EDED187771DEE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(B4C26D6D4CFEE048_TypeDefinitionIndex)->GetStaticField(0x8958, 1);
	}
	::miHoYo::HYG::EShaderParamKind E5BF7136563FAB18; // 0x10
	::System::Int32 A85A3C8A4A26A0D5; // 0x14
	::System::Int32 AC26F05F81CE3B5F; // 0x18
	::System::Single FAB77241D024BEA8; // 0x1C
	::UnityEngine::Vector4 E640117ECF33DC15; // 0x20
	::UnityEngine::Color F89296D8945B21AA; // 0x30
	::System::Boolean A90F66E83271CB46; // 0x40
	::System::Byte _padding0[0x3];
	::UnityEngine::Matrix4x4 BE1926626A444211; // 0x44
	::System::Byte _padding1[0x4];
	::UnityEngine::Texture* E20F981637B3CAA9; // 0x88
	::System::Int32 F4C86D3C55A62D8A; // 0x90
	::UnityEngine::Vector2 B2F613B05D20466E; // 0x94
	::System::Boolean BAC64D4188ABF1F8; // 0x9C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B4C26D6D4CFEE048__CCTOR_OFFSET))();
	}

	/*
	::B4C26D6D4CFEE048 A07782FEB2D8AF06()
	{
		return ((::B4C26D6D4CFEE048(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C26D6D4CFEE048_A07782FEB2D8AF06_OFFSET))(this);
	}
	*/

	static ::System::Void AEDF4DE661772ECE(::System::Int32 A85A3C8A4A26A0D5, ::UnityEngine::Texture* B8D498C47B287F78)
	{
		return ((::System::Void(*)(::System::Int32, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + B4C26D6D4CFEE048_AEDF4DE661772ECE_OFFSET))(A85A3C8A4A26A0D5, B8D498C47B287F78);
	}

	::System::Void A8B27057BAA3CFC7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C26D6D4CFEE048_A8B27057BAA3CFC7_OFFSET))(this);
	}

	::System::Boolean B8166EAD40FD7D7C()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C26D6D4CFEE048_B8166EAD40FD7D7C_OFFSET))(this);
	}

	/*
	::System::Boolean F42E1D110D87AFC4(::B4C26D6D4CFEE048& F16C4ECA8B1113D9)
	{
		return ((::System::Boolean(*)(::PVOID, ::B4C26D6D4CFEE048&))((::PBYTE)hIl2Cpp + B4C26D6D4CFEE048_F42E1D110D87AFC4_OFFSET))(this, F16C4ECA8B1113D9);
	}
	*/

	::System::Boolean BAB041785E210613()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C26D6D4CFEE048_BAB041785E210613_OFFSET))(this);
	}
};
