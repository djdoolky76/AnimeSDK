#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class ClippingAttachment; }
namespace Spine { class Slot; }
namespace Spine { class Triangulator; }
namespace Spine { template <typename T> class ExposedList_1; }

#define SPINE_SKELETONCLIPPING_CLIPEND_1_OFFSET UNITYSDK_OFFSET(0x144D8F50)
#define SPINE_SKELETONCLIPPING_CLIPEND_OFFSET UNITYSDK_OFFSET(0x144D7FF0)
#define SPINE_SKELETONCLIPPING_CLIPSTART_OFFSET UNITYSDK_OFFSET(0x144D9030)
#define SPINE_SKELETONCLIPPING_CLIPTRIANGLES_OFFSET UNITYSDK_OFFSET(0x144D80B0)
#define SPINE_SKELETONCLIPPING_CLIP_OFFSET UNITYSDK_OFFSET(0x144D7750)
#define SPINE_SKELETONCLIPPING_GET_CLIPPEDTRIANGLES_OFFSET UNITYSDK_OFFSET(0x144D7FE0)
#define SPINE_SKELETONCLIPPING_GET_CLIPPEDUVS_OFFSET UNITYSDK_OFFSET(0x144D7730)
#define SPINE_SKELETONCLIPPING_GET_CLIPPEDVERTICES_OFFSET UNITYSDK_OFFSET(0x144D7740)
#define SPINE_SKELETONCLIPPING_GET_ISCLIPPING_OFFSET UNITYSDK_OFFSET(0x144DAE50)
#define SPINE_SKELETONCLIPPING_MAKECLOCKWISE_OFFSET UNITYSDK_OFFSET(0x144D9310)
#define SPINE_SKELETONCLIPPING__CTOR_OFFSET UNITYSDK_OFFSET(0x144D71B0)

namespace Spine
{
	inline static constexpr unsigned int SkeletonClipping_TypeDefinitionIndex = 58572;

	class SkeletonClipping : public ::System::Object
	{
	public:
		::Spine::ExposedList_1<::System::Single>* clippedUVs; // 0x10
		::Spine::Triangulator* triangulator; // 0x18
		::Spine::ExposedList_1<::System::Single>* clippedVertices; // 0x20
		::Spine::ClippingAttachment* clipAttachment; // 0x28
		::Spine::ExposedList_1<::System::Single>* scratch; // 0x30
		::Spine::ExposedList_1<::System::Single>* clipOutput; // 0x38
		::Spine::ExposedList_1<::System::Single>* clippingPolygon; // 0x40
		::Spine::ExposedList_1<::Spine::ExposedList_1<::System::Single>*>* clippingPolygons; // 0x48
		::Spine::ExposedList_1<::System::Int32>* clippedTriangles; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONCLIPPING__CTOR_OFFSET))(this);
		}

		::Spine::ExposedList_1<::System::Single>* get_ClippedUVs()
		{
			return ((::Spine::ExposedList_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONCLIPPING_GET_CLIPPEDUVS_OFFSET))(this);
		}

		::Spine::ExposedList_1<::System::Single>* get_ClippedVertices()
		{
			return ((::Spine::ExposedList_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONCLIPPING_GET_CLIPPEDVERTICES_OFFSET))(this);
		}

		::System::Boolean Clip(::System::Single ED6F5E1CA95C4BD8, ::System::Single AE72AFF9C1936094, ::System::Single AFB97D837BC6BA20, ::System::Single B106EB6D91A55980, ::System::Single F5E6ED5F5554ADF6, ::System::Single E8DB483F96F51366, ::Spine::ExposedList_1<::System::Single>* FB93CBE9AD74FB40, ::Spine::ExposedList_1<::System::Single>* F846B53F2831829D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Spine::ExposedList_1<::System::Single>*, ::Spine::ExposedList_1<::System::Single>*))((::PBYTE)hIl2Cpp + SPINE_SKELETONCLIPPING_CLIP_OFFSET))(this, ED6F5E1CA95C4BD8, AE72AFF9C1936094, AFB97D837BC6BA20, B106EB6D91A55980, F5E6ED5F5554ADF6, E8DB483F96F51366, FB93CBE9AD74FB40, F846B53F2831829D);
		}

		::Spine::ExposedList_1<::System::Int32>* get_ClippedTriangles()
		{
			return ((::Spine::ExposedList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONCLIPPING_GET_CLIPPEDTRIANGLES_OFFSET))(this);
		}

		::System::Void ClipEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONCLIPPING_CLIPEND_OFFSET))(this);
		}

		::System::Void ClipTriangles(::Il2CppArray<::System::Single>* F283C7E903021598, ::Il2CppArray<::System::Int32>* EB7197E6451646B7, ::System::Int32 E8456E226ECBE9EC, ::Il2CppArray<::System::Single>* F87CF7A1DD361F6E)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + SPINE_SKELETONCLIPPING_CLIPTRIANGLES_OFFSET))(this, F283C7E903021598, EB7197E6451646B7, E8456E226ECBE9EC, F87CF7A1DD361F6E);
		}

		::System::Void ClipEnd_1(::Spine::Slot* B21E2FD5853694ED)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Slot*))((::PBYTE)hIl2Cpp + SPINE_SKELETONCLIPPING_CLIPEND_1_OFFSET))(this, B21E2FD5853694ED);
		}

		::System::Int32 ClipStart(::Spine::Slot* B21E2FD5853694ED, ::Spine::ClippingAttachment* EB780E04E31A524D)
		{
			return ((::System::Int32(*)(::PVOID, ::Spine::Slot*, ::Spine::ClippingAttachment*))((::PBYTE)hIl2Cpp + SPINE_SKELETONCLIPPING_CLIPSTART_OFFSET))(this, B21E2FD5853694ED, EB780E04E31A524D);
		}

		static ::System::Void MakeClockwise(::Spine::ExposedList_1<::System::Single>* E2FC46DE1DFBD8F5)
		{
			return ((::System::Void(*)(::Spine::ExposedList_1<::System::Single>*))((::PBYTE)hIl2Cpp + SPINE_SKELETONCLIPPING_MAKECLOCKWISE_OFFSET))(E2FC46DE1DFBD8F5);
		}

		::System::Boolean get_IsClipping()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONCLIPPING_GET_ISCLIPPING_OFFSET))(this);
		}
	};
}
