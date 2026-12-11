#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/VLB/Utils_FloatPackingPrecision.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Enum; }
namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define VLB_UTILS_APPROXIMATELY_1_OFFSET UNITYSDK_OFFSET(0x1536DF90)
#define VLB_UTILS_APPROXIMATELY_2_OFFSET UNITYSDK_OFFSET(0x1536E390)
#define VLB_UTILS_APPROXIMATELY_3_OFFSET UNITYSDK_OFFSET(0x1536E3F0)
#define VLB_UTILS_APPROXIMATELY_OFFSET UNITYSDK_OFFSET(0x15368DB0)
#define VLB_UTILS_ASVECTOR4_OFFSET UNITYSDK_OFFSET(0x1536E360)
#define VLB_UTILS_CLOSESTPOINTONPLANECUSTOM_OFFSET UNITYSDK_OFFSET(0x1536DFF0)
#define VLB_UTILS_COMPUTECOMPLEMENTARYCOLOR_OFFSET UNITYSDK_OFFSET(0x1536E480)
#define VLB_UTILS_COMPUTECONERADIUSEND_OFFSET UNITYSDK_OFFSET(0x15356B90)
#define VLB_UTILS_COMPUTESPOTANGLE_OFFSET UNITYSDK_OFFSET(0x153693A0)
#define VLB_UTILS_DIVIDE_OFFSET UNITYSDK_OFFSET(0x15355F30)
#define VLB_UTILS_GETFLOATPACKINGPRECISION_OFFSET UNITYSDK_OFFSET(0x1534F3D0)
#define VLB_UTILS_GETMAXAREA2D_OFFSET UNITYSDK_OFFSET(0x15363E90)
#define VLB_UTILS_GETPATH_OFFSET UNITYSDK_OFFSET(0x15350E40)
#define VLB_UTILS_GETVOLUMECUBIC_OFFSET UNITYSDK_OFFSET(0x1536E410)
#define VLB_UTILS_HASATLEASTONEFLAG_OFFSET UNITYSDK_OFFSET(0x15360490)
#define VLB_UTILS_HASFLAG_OFFSET UNITYSDK_OFFSET(0x1536E120)
#define VLB_UTILS_ISALMOSTZERO_OFFSET UNITYSDK_OFFSET(0x1535A450)
#define VLB_UTILS_ISVALID_OFFSET UNITYSDK_OFFSET(0x153649C0)
#define VLB_UTILS_MARKCURRENTSCENEDIRTY_OFFSET UNITYSDK_OFFSET(0x153582A0)
#define VLB_UTILS_MARKOBJECTDIRTY_OFFSET UNITYSDK_OFFSET(0x1536E380)
#define VLB_UTILS_OPAQUE_OFFSET UNITYSDK_OFFSET(0x1536DF50)
#define VLB_UTILS_PACKTOFLOAT_OFFSET UNITYSDK_OFFSET(0x1536E090)
#define VLB_UTILS_PLANEEQUATION_OFFSET UNITYSDK_OFFSET(0x15368070)
#define VLB_UTILS_SAMPLEINARRAY_OFFSET UNITYSDK_OFFSET(0x1536DE10)
#define VLB_UTILS_SAMPLEINMATRIX_OFFSET UNITYSDK_OFFSET(0x153522E0)
#define VLB_UTILS_SETKEYWORDENABLED_OFFSET UNITYSDK_OFFSET(0x15351080)
#define VLB_UTILS_SETSHADERKEYWORDENABLED_OFFSET UNITYSDK_OFFSET(0x1536E3D0)
#define VLB_UTILS_SETUPDEPTHCAMERA_OFFSET UNITYSDK_OFFSET(0x1534A680)
#define VLB_UTILS_TRANSLATECUSTOM_OFFSET UNITYSDK_OFFSET(0x153642A0)
#define VLB_UTILS_VECTOR4_FLOOR_OFFSET UNITYSDK_OFFSET(0x1536E440)
#define VLB_UTILS_XY_OFFSET UNITYSDK_OFFSET(0x153679C0)
#define VLB_UTILS_XZ_OFFSET UNITYSDK_OFFSET(0x1536E530)
#define VLB_UTILS_YX_OFFSET UNITYSDK_OFFSET(0x1536DF80)
#define VLB_UTILS_YZ_OFFSET UNITYSDK_OFFSET(0x1536E110)
#define VLB_UTILS_ZX_OFFSET UNITYSDK_OFFSET(0x1536DF70)
#define VLB_UTILS_ZY_OFFSET UNITYSDK_OFFSET(0x1536DFE0)

namespace VLB
{
	inline static constexpr unsigned int Utils_TypeDefinitionIndex = 59108;

	class Utils : public ::System::Object
	{
	public:
		static ::VLB::Utils_FloatPackingPrecision* StaticGet_ms_FloatPackingPrecision()
		{
			return (::VLB::Utils_FloatPackingPrecision*)Il2CppClass::FromTypeDefinitionIndex(Utils_TypeDefinitionIndex)->GetStaticField(0xD170, 1);
		}
		// static const ::System::Single kEpsilon; // 0x0
		// static const ::System::Int32 kFloatPackingHighMinShaderLevel = 0x23; // 0x0

		static ::System::Boolean IsValid(::UnityEngine::Plane BF4336AD773DF930)
		{
			return ((::System::Boolean(*)(::UnityEngine::Plane))((::PBYTE)hIl2Cpp + VLB_UTILS_ISVALID_OFFSET))(BF4336AD773DF930);
		}

		static ::Il2CppArray<::UnityEngine::Color>* SampleInArray(::UnityEngine::Gradient* A8BA3DF72DCA74F3, ::System::Int32 BDD746D0EF051B79)
		{
			return ((::Il2CppArray<::UnityEngine::Color>*(*)(::UnityEngine::Gradient*, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_UTILS_SAMPLEINARRAY_OFFSET))(A8BA3DF72DCA74F3, BDD746D0EF051B79);
		}

		static ::System::Boolean Approximately(::UnityEngine::Vector2 BF834F5665C88EA2, ::UnityEngine::Vector2 E127E220E7FA5ED0, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + VLB_UTILS_APPROXIMATELY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, BBF52050894F2E54);
		}

		static ::System::Single GetMaxArea2D(::UnityEngine::Bounds A8BA3DF72DCA74F3)
		{
			return ((::System::Single(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + VLB_UTILS_GETMAXAREA2D_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Void MarkCurrentSceneDirty()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_UTILS_MARKCURRENTSCENEDIRTY_OFFSET))();
		}

		static ::UnityEngine::Color Opaque(::UnityEngine::Color A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + VLB_UTILS_OPAQUE_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Single ComputeConeRadiusEnd(::System::Single BAF89E21CA35BAFB, ::System::Single FE5619776B5F3E09)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + VLB_UTILS_COMPUTECONERADIUSEND_OFFSET))(BAF89E21CA35BAFB, FE5619776B5F3E09);
		}

		static ::UnityEngine::Vector2 zx(::UnityEngine::Vector3 B97CDB61B8D7055B)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_UTILS_ZX_OFFSET))(B97CDB61B8D7055B);
		}

		static ::VLB::Utils_FloatPackingPrecision GetFloatPackingPrecision()
		{
			return ((::VLB::Utils_FloatPackingPrecision(*)())((::PBYTE)hIl2Cpp + VLB_UTILS_GETFLOATPACKINGPRECISION_OFFSET))();
		}

		static ::UnityEngine::Vector2 yx(::UnityEngine::Vector3 B97CDB61B8D7055B)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_UTILS_YX_OFFSET))(B97CDB61B8D7055B);
		}

		static ::System::Boolean Approximately_1(::UnityEngine::Vector4 BF834F5665C88EA2, ::UnityEngine::Vector4 E127E220E7FA5ED0, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Single))((::PBYTE)hIl2Cpp + VLB_UTILS_APPROXIMATELY_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, BBF52050894F2E54);
		}

		static ::System::String* GetPath(::UnityEngine::Transform* E8EE855F8FC58C4C)
		{
			return ((::System::String*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + VLB_UTILS_GETPATH_OFFSET))(E8EE855F8FC58C4C);
		}

		static ::UnityEngine::Vector2 zy(::UnityEngine::Vector3 B97CDB61B8D7055B)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_UTILS_ZY_OFFSET))(B97CDB61B8D7055B);
		}

		static ::UnityEngine::Plane TranslateCustom(::UnityEngine::Plane BF4336AD773DF930, ::UnityEngine::Vector3 E724B34E9A49C942)
		{
			return ((::UnityEngine::Plane(*)(::UnityEngine::Plane, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_UTILS_TRANSLATECUSTOM_OFFSET))(BF4336AD773DF930, E724B34E9A49C942);
		}

		static ::UnityEngine::Vector3 ClosestPointOnPlaneCustom(::UnityEngine::Plane BF4336AD773DF930, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Plane, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_UTILS_CLOSESTPOINTONPLANECUSTOM_OFFSET))(BF4336AD773DF930, F9EF1CDB5AE4F0DF);
		}

		static ::UnityEngine::Vector2 xy(::UnityEngine::Vector3 B97CDB61B8D7055B)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_UTILS_XY_OFFSET))(B97CDB61B8D7055B);
		}

		static ::UnityEngine::Matrix4x4 SampleInMatrix(::UnityEngine::Gradient* A8BA3DF72DCA74F3, ::System::Int32 F57940A36A7EADC9)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Gradient*, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_UTILS_SAMPLEINMATRIX_OFFSET))(A8BA3DF72DCA74F3, F57940A36A7EADC9);
		}

		static ::System::Single ComputeSpotAngle(::System::Single BAF89E21CA35BAFB, ::System::Single FC96F900B21888EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + VLB_UTILS_COMPUTESPOTANGLE_OFFSET))(BAF89E21CA35BAFB, FC96F900B21888EA);
		}

		static ::UnityEngine::Vector2 yz(::UnityEngine::Vector3 B97CDB61B8D7055B)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_UTILS_YZ_OFFSET))(B97CDB61B8D7055B);
		}

		static ::System::Boolean HasFlag(::System::Enum* FA69CB9DC0515936, ::System::Enum* A7D557BFE69CBB13)
		{
			return ((::System::Boolean(*)(::System::Enum*, ::System::Enum*))((::PBYTE)hIl2Cpp + VLB_UTILS_HASFLAG_OFFSET))(FA69CB9DC0515936, A7D557BFE69CBB13);
		}

		static ::UnityEngine::Vector4 PlaneEquation(::UnityEngine::Vector3 EC6362AE27D43CBD, ::UnityEngine::Vector3 B63FEC634AF139AD)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_UTILS_PLANEEQUATION_OFFSET))(EC6362AE27D43CBD, B63FEC634AF139AD);
		}

		static ::UnityEngine::Vector3 Divide(::UnityEngine::Vector3 B97CDB61B8D7055B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_UTILS_DIVIDE_OFFSET))(B97CDB61B8D7055B, BE6B880A8A179B1B);
		}

		static ::System::Void MarkObjectDirty(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + VLB_UTILS_MARKOBJECTDIRTY_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Boolean Approximately_2(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + VLB_UTILS_APPROXIMATELY_2_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, BBF52050894F2E54);
		}

		static ::System::Void SetShaderKeywordEnabled(::System::String* E72BDBB74FF9E4A2, ::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_UTILS_SETSHADERKEYWORDENABLED_OFFSET))(E72BDBB74FF9E4A2, A22745965382A559);
		}

		static ::System::Void SetupDepthCamera(::UnityEngine::Camera* F839604DC0B98F0D, ::System::Single AC54C6D80CB93D51, ::System::Single B323B7DA4764CF91, ::System::Single AFD24CBF42680ED1, ::System::Single FC96F900B21888EA, ::UnityEngine::Vector3 FAA0E068F6B778B9, ::UnityEngine::Vector3 FDDA64C6C6FC470C, ::System::Boolean A3518BB2FC9B4F95, ::UnityEngine::Quaternion B0AE023CB9A14F27, ::System::Boolean AC6A299400FA9C82)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Quaternion, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_UTILS_SETUPDEPTHCAMERA_OFFSET))(F839604DC0B98F0D, AC54C6D80CB93D51, B323B7DA4764CF91, AFD24CBF42680ED1, FC96F900B21888EA, FAA0E068F6B778B9, FDDA64C6C6FC470C, A3518BB2FC9B4F95, B0AE023CB9A14F27, AC6A299400FA9C82);
		}

		static ::System::Boolean IsAlmostZero(::System::Single F90DB48AA708249E)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + VLB_UTILS_ISALMOSTZERO_OFFSET))(F90DB48AA708249E);
		}

		static ::System::Boolean Approximately_3(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + VLB_UTILS_APPROXIMATELY_3_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, BBF52050894F2E54);
		}

		static ::System::Single GetVolumeCubic(::UnityEngine::Bounds A8BA3DF72DCA74F3)
		{
			return ((::System::Single(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + VLB_UTILS_GETVOLUMECUBIC_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Single PackToFloat(::UnityEngine::Color E82EDB15B6C516A7, ::System::Int32 F57940A36A7EADC9)
		{
			return ((::System::Single(*)(::UnityEngine::Color, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_UTILS_PACKTOFLOAT_OFFSET))(E82EDB15B6C516A7, F57940A36A7EADC9);
		}

		static ::UnityEngine::Color ComputeComplementaryColor(::UnityEngine::Color A8BA3DF72DCA74F3, ::System::Boolean F2BDFA5A808252DD)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_UTILS_COMPUTECOMPLEMENTARYCOLOR_OFFSET))(A8BA3DF72DCA74F3, F2BDFA5A808252DD);
		}

		static ::System::Boolean HasAtLeastOneFlag(::System::Enum* FA69CB9DC0515936, ::System::Enum* A7D557BFE69CBB13)
		{
			return ((::System::Boolean(*)(::System::Enum*, ::System::Enum*))((::PBYTE)hIl2Cpp + VLB_UTILS_HASATLEASTONEFLAG_OFFSET))(FA69CB9DC0515936, A7D557BFE69CBB13);
		}

		static ::UnityEngine::Vector4 Vector4_Floor(::UnityEngine::Vector4 A3497B133B82518D)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + VLB_UTILS_VECTOR4_FLOOR_OFFSET))(A3497B133B82518D);
		}

		static ::UnityEngine::Vector4 AsVector4(::UnityEngine::Vector3 A673A861093A5BEF, ::System::Single FA30CB9475971A48)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + VLB_UTILS_ASVECTOR4_OFFSET))(A673A861093A5BEF, FA30CB9475971A48);
		}

		static ::System::Void SetKeywordEnabled(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_UTILS_SETKEYWORDENABLED_OFFSET))(F1CD1F88EA7405C7, E72BDBB74FF9E4A2, A22745965382A559);
		}

		static ::UnityEngine::Vector2 xz(::UnityEngine::Vector3 B97CDB61B8D7055B)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_UTILS_XZ_OFFSET))(B97CDB61B8D7055B);
		}
	};
}
