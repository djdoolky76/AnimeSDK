#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/FilterRenderSpace.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/ChocDino/UIFX/RectAdjustOptions.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class VertexHelper; }

#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADDBOUNDS_OFFSET UNITYSDK_OFFSET(0xD7DB450)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADDMESHBOUNDS_OFFSET UNITYSDK_OFFSET(0xD7DCFA0)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADDRECT_OFFSET UNITYSDK_OFFSET(0xD7DC930)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADDTRIANGLEBOUNDS_OFFSET UNITYSDK_OFFSET(0xD7DCA90)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADDVERTEXBOUNDS_1_OFFSET UNITYSDK_OFFSET(0xD7DDE10)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADDVERTEXBOUNDS_OFFSET UNITYSDK_OFFSET(0xD7DC990)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADJUST_OFFSET UNITYSDK_OFFSET(0xD7DDD80)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_BUILDSCREENQUAD_OFFSET UNITYSDK_OFFSET(0xD7DD120)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_END_OFFSET UNITYSDK_OFFSET(0xD7DCF20)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_GETLOCALRECT_OFFSET UNITYSDK_OFFSET(0xD7DCA80)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_GETRECT_OFFSET UNITYSDK_OFFSET(0xD7DDFD0)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_GETTEXTURERECT_OFFSET UNITYSDK_OFFSET(0xD7DDD70)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_OPTIMISERECTS_OFFSET UNITYSDK_OFFSET(0xD7DDFE0)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_SETRECT_OFFSET UNITYSDK_OFFSET(0xD7DDE00)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES_START_OFFSET UNITYSDK_OFFSET(0xD7DCF70)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7DC890)
#define CHOCDINO_UIFX_SCREENRECTFROMMESHES__CTOR_OFFSET UNITYSDK_OFFSET(0xD7DB440)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int ScreenRectFromMeshes_TypeDefinitionIndex = 57807;

	class ScreenRectFromMeshes : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_s_boundsPoints()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(ScreenRectFromMeshes_TypeDefinitionIndex)->GetStaticField(0x212A0, 2);
		}
		static ::Il2CppArray<::UnityEngine::Plane>** StaticGet_s_planes()
		{
			return (::Il2CppArray<::UnityEngine::Plane>**)Il2CppClass::FromTypeDefinitionIndex(ScreenRectFromMeshes_TypeDefinitionIndex)->GetStaticField(0x212A8, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_clipLinePairs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ScreenRectFromMeshes_TypeDefinitionIndex)->GetStaticField(0x212B0, 2);
		}
		::UnityEngine::Camera* _camera; // 0x10
		::System::Boolean _isFirstPoint; // 0x18
		::System::Byte _padding0[0x3];
		::ChocDino::UIFX::FilterRenderSpace _renderSpace; // 0x1C
		::UnityEngine::Rect _localRect; // 0x20
		::UnityEngine::RectInt _textureRect; // 0x30
		::UnityEngine::Rect _screenRect; // 0x40
		::UnityEngine::Rect _innerRect; // 0x50
		::UnityEngine::Bounds _screenBounds; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES__CCTOR_OFFSET))();
		}

		::System::Void AddBounds(::UnityEngine::Transform* F8CAF1A177E8F921, ::UnityEngine::Vector3 EAB37586FA9941D6, ::UnityEngine::Vector3 A092D7A5833A3AC8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADDBOUNDS_OFFSET))(this, F8CAF1A177E8F921, EAB37586FA9941D6, A092D7A5833A3AC8);
		}

		::System::Void AddRect(::UnityEngine::Transform* F8CAF1A177E8F921, ::UnityEngine::Rect E06BE1C1951878ED)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADDRECT_OFFSET))(this, F8CAF1A177E8F921, E06BE1C1951878ED);
		}

		::System::Void AddVertexBounds(::UnityEngine::Transform* F8CAF1A177E8F921, ::Il2CppArray<::UnityEngine::Vector3>* F3CA59C82ECDBCF1, ::System::Int32 EEEFEBFF36098250)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADDVERTEXBOUNDS_OFFSET))(this, F8CAF1A177E8F921, F3CA59C82ECDBCF1, EEEFEBFF36098250);
		}

		::UnityEngine::Rect GetLocalRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_GETLOCALRECT_OFFSET))(this);
		}

		::System::Void AddTriangleBounds(::UnityEngine::Transform* F8CAF1A177E8F921, ::Il2CppArray<::UnityEngine::Vector3>* F3CA59C82ECDBCF1, ::Il2CppArray<::System::Int32>* EB7197E6451646B7, ::Il2CppArray<::UnityEngine::Color32>* F9854C9EC14173F7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::Color32>*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADDTRIANGLEBOUNDS_OFFSET))(this, F8CAF1A177E8F921, F3CA59C82ECDBCF1, EB7197E6451646B7, F9854C9EC14173F7);
		}

		::System::Void End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_END_OFFSET))(this);
		}

		::System::Void Start(::UnityEngine::Camera* F5E5245F24835D14, ::ChocDino::UIFX::FilterRenderSpace E0382364619B984B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::ChocDino::UIFX::FilterRenderSpace))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_START_OFFSET))(this, F5E5245F24835D14, E0382364619B984B);
		}

		::System::Void AddMeshBounds(::UnityEngine::Transform* F8CAF1A177E8F921, ::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADDMESHBOUNDS_OFFSET))(this, F8CAF1A177E8F921, F4EB4AC59F63464E);
		}

		::System::Void BuildScreenQuad(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Transform* F8CAF1A177E8F921, ::UnityEngine::Color32 E82EDB15B6C516A7, ::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Transform*, ::UnityEngine::Color32, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_BUILDSCREENQUAD_OFFSET))(this, F5E5245F24835D14, F8CAF1A177E8F921, E82EDB15B6C516A7, BF7991EF274D9E07);
		}

		::UnityEngine::RectInt GetTextureRect()
		{
			return ((::UnityEngine::RectInt(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_GETTEXTURERECT_OFFSET))(this);
		}

		::System::Void Adjust(::UnityEngine::Vector2Int E3360F8366A889D5, ::UnityEngine::Vector2Int B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADJUST_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::System::Void SetRect(::UnityEngine::Rect E06BE1C1951878ED)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_SETRECT_OFFSET))(this, E06BE1C1951878ED);
		}

		::System::Void AddVertexBounds_1(::UnityEngine::Transform* F8CAF1A177E8F921, ::UnityEngine::UI::VertexHelper* F3CA59C82ECDBCF1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_ADDVERTEXBOUNDS_1_OFFSET))(this, F8CAF1A177E8F921, F3CA59C82ECDBCF1);
		}

		::UnityEngine::Rect GetRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_GETRECT_OFFSET))(this);
		}

		::System::Void OptimiseRects(::ChocDino::UIFX::RectAdjustOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::RectAdjustOptions))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_SCREENRECTFROMMESHES_OPTIMISERECTS_OFFSET))(this, ACC27FDF5E202582);
		}
	};
}
