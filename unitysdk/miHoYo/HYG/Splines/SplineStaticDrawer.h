#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Splines/SplineModification.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Splines { class Spline; }
namespace UnityEngine::Splines { class SplineContainer; }

#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_CREATECUBE_OFFSET UNITYSDK_OFFSET(0xC0BB000)
#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_DRAW_OFFSET UNITYSDK_OFFSET(0xC0BB750)
#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_GETSPLINEPOSORIENTSCALE_OFFSET UNITYSDK_OFFSET(0xC0B93D0)
#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC0BBD60)
#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC0BAE30)
#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC0BC450)
#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC0BC240)
#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC0BC600)
#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_ONSPLINECHANGED_OFFSET UNITYSDK_OFFSET(0xC0B95C0)
#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xC0BBBE0)
#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_OPENWIKI_OFFSET UNITYSDK_OFFSET(0xC0BBC80)
#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_UPDATEMATRICES_OFFSET UNITYSDK_OFFSET(0xC0B9690)
#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_UPDATE_OFFSET UNITYSDK_OFFSET(0xC0BB5D0)
#define MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER__CTOR_OFFSET UNITYSDK_OFFSET(0xC0BBB90)

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineStaticDrawer_TypeDefinitionIndex = 11497;

	class SplineStaticDrawer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Splines::SplineContainer* splineContainer; // 0x20
		::System::Int32 splineNumber; // 0x28
		::System::Boolean decalMode; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 placeCount; // 0x30
		::System::Single splineOffset; // 0x34
		::UnityEngine::Vector3 xyzScale; // 0x38
		::UnityEngine::Vector3 rotationOffset; // 0x44
		::System::Single verticalOffset; // 0x50
		::System::Boolean useSplineUp; // 0x54
		::System::Byte _padding1[0x3];
		::UnityEngine::Material* material; // 0x58
		::UnityEngine::Mesh* mesh; // 0x60
		::UnityEngine::Mesh* _cubeMesh; // 0x68
		::System::Boolean multipleSet; // 0x70
		::System::Byte _padding2[0x7];
		::Il2CppArray<::System::Object*>* multipleSetStructList; // 0x78
		::Il2CppArray<::UnityEngine::Matrix4x4>* _instanceToSplineMats; // 0x80
		::Il2CppArray<::UnityEngine::Matrix4x4>* _instanceToWorldMats; // 0x88
		::System::Collections::Generic::List_1<::Il2CppArray<::UnityEngine::Matrix4x4>*>* _instanceToWorldMatsList; // 0x90
		::UnityEngine::Splines::Spline* _spline; // 0x98
		::System::Boolean _isClosed; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER__CTOR_OFFSET))(this);
		}

		::System::Void GetSplinePosOrientScale(::System::Single A1602CC9D020D358, ::UnityEngine::Vector3& AF78CCBDE604A425, ::UnityEngine::Vector3& F4C7D247EFCF8BA4, ::UnityEngine::Vector3& BDB3D854A5FFD6D7, ::System::Single& BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_GETSPLINEPOSORIENTSCALE_OFFSET))(this, A1602CC9D020D358, AF78CCBDE604A425, F4C7D247EFCF8BA4, BDB3D854A5FFD6D7, BE6B880A8A179B1B);
		}

		::System::Void OnSplineChanged(::UnityEngine::Splines::Spline* F9BABE32FF859ED8, ::System::Int32 B7AD691BE0EF9F16, ::UnityEngine::Splines::SplineModification A013044339A111E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::Spline*, ::System::Int32, ::UnityEngine::Splines::SplineModification))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_ONSPLINECHANGED_OFFSET))(this, F9BABE32FF859ED8, B7AD691BE0EF9F16, A013044339A111E9);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::Mesh* CreateCube(::System::Single F0C4195D45FF4AC5)
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_CREATECUBE_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_UPDATE_OFFSET))(this);
		}

		::System::Void Draw()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_DRAW_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void OpenWiki()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_OPENWIKI_OFFSET))(this);
		}

		::System::Void UpdateMatrices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_UPDATEMATRICES_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINESTATICDRAWER_ONENABLE_OFFSET))(this);
		}
	};
}
