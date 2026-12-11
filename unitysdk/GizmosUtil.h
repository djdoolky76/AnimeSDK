#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GIZMOSUTIL_DRAWCIRCLESECTOR_OFFSET UNITYSDK_OFFSET(0xB0F2BA0)
#define GIZMOSUTIL_DRAWCIRCLE_OFFSET UNITYSDK_OFFSET(0xB0F25A0)
#define GIZMOSUTIL_DRAWOBBWIRERECTANGLE_OFFSET UNITYSDK_OFFSET(0xB0F3640)

inline static constexpr unsigned int GizmosUtil_TypeDefinitionIndex = 6305;

class GizmosUtil : public ::System::Object
{
public:
	static ::System::Void DrawCircle(::UnityEngine::Vector3 A8FB411F11232BC0, ::System::Single AD4685B9D31C01D3, ::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0, ::System::Single BF834F5665C88EA2, ::System::Int32 E2A2961256C09286)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + GIZMOSUTIL_DRAWCIRCLE_OFFSET))(A8FB411F11232BC0, AD4685B9D31C01D3, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0, BF834F5665C88EA2, E2A2961256C09286);
	}

	static ::System::Void DrawCircleSector(::UnityEngine::Vector3 B493B212921BB384, ::System::Single F59EB474BAEE3E3A, ::UnityEngine::Vector3 E36F3C5B00B00D98, ::System::Single EB2F0B3D9687DC2E, ::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0, ::System::Single BF834F5665C88EA2, ::System::Int32 E2A2961256C09286)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + GIZMOSUTIL_DRAWCIRCLESECTOR_OFFSET))(B493B212921BB384, F59EB474BAEE3E3A, E36F3C5B00B00D98, EB2F0B3D9687DC2E, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0, BF834F5665C88EA2, E2A2961256C09286);
	}

	static ::System::Void DrawOBBWireRectangle(::UnityEngine::Vector3 ED83C7B4982A4B5B, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Single B6C6581A8760ABE2, ::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0, ::System::Single BF834F5665C88EA2)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GIZMOSUTIL_DRAWOBBWIRERECTANGLE_OFFSET))(ED83C7B4982A4B5B, F0C4195D45FF4AC5, B6C6581A8760ABE2, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0, BF834F5665C88EA2);
	}
};
