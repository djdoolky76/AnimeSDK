#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { template <typename T> class ExposedList_1; }
namespace Spine { template <typename T> class Pool_1; }

#define SPINE_TRIANGULATOR_DECOMPOSE_OFFSET UNITYSDK_OFFSET(0x144D9E60)
#define SPINE_TRIANGULATOR_ISCONCAVE_OFFSET UNITYSDK_OFFSET(0x144E69C0)
#define SPINE_TRIANGULATOR_POSITIVEAREA_OFFSET UNITYSDK_OFFSET(0x144E6B70)
#define SPINE_TRIANGULATOR_TRIANGULATE_OFFSET UNITYSDK_OFFSET(0x144D9560)
#define SPINE_TRIANGULATOR_WINDING_OFFSET UNITYSDK_OFFSET(0x144E6BB0)
#define SPINE_TRIANGULATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x144D7370)

namespace Spine
{
	inline static constexpr unsigned int Triangulator_TypeDefinitionIndex = 58618;

	class Triangulator : public ::System::Object
	{
	public:
		::Spine::ExposedList_1<::System::Int32>* indicesArray; // 0x10
		::Spine::ExposedList_1<::System::Boolean>* isConcaveArray; // 0x18
		::Spine::Pool_1<::Spine::ExposedList_1<::System::Int32>*>* polygonIndicesPool; // 0x20
		::Spine::Pool_1<::Spine::ExposedList_1<::System::Single>*>* polygonPool; // 0x28
		::Spine::ExposedList_1<::Spine::ExposedList_1<::System::Single>*>* convexPolygons; // 0x30
		::Spine::ExposedList_1<::System::Int32>* triangles; // 0x38
		::Spine::ExposedList_1<::Spine::ExposedList_1<::System::Int32>*>* convexPolygonsIndices; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TRIANGULATOR__CTOR_OFFSET))(this);
		}

		::Spine::ExposedList_1<::System::Int32>* Triangulate(::Spine::ExposedList_1<::System::Single>* E42E02868A9AF2D8)
		{
			return ((::Spine::ExposedList_1<::System::Int32>*(*)(::PVOID, ::Spine::ExposedList_1<::System::Single>*))((::PBYTE)hIl2Cpp + SPINE_TRIANGULATOR_TRIANGULATE_OFFSET))(this, E42E02868A9AF2D8);
		}

		static ::System::Boolean IsConcave(::System::Int32 A49D34EC4D431153, ::System::Int32 EEEFEBFF36098250, ::Il2CppArray<::System::Single>* F283C7E903021598, ::Il2CppArray<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SPINE_TRIANGULATOR_ISCONCAVE_OFFSET))(A49D34EC4D431153, EEEFEBFF36098250, F283C7E903021598, A43396FD6302A16B);
		}

		::Spine::ExposedList_1<::Spine::ExposedList_1<::System::Single>*>* Decompose(::Spine::ExposedList_1<::System::Single>* E42E02868A9AF2D8, ::Spine::ExposedList_1<::System::Int32>* EB7197E6451646B7)
		{
			return ((::Spine::ExposedList_1<::Spine::ExposedList_1<::System::Single>*>*(*)(::PVOID, ::Spine::ExposedList_1<::System::Single>*, ::Spine::ExposedList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + SPINE_TRIANGULATOR_DECOMPOSE_OFFSET))(this, E42E02868A9AF2D8, EB7197E6451646B7);
		}

		static ::System::Boolean PositiveArea(::System::Single B949DFA6E0982BAC, ::System::Single BB9274AA1D560805, ::System::Single F700C6226EDF5420, ::System::Single A2B9490129CEE707, ::System::Single E72D260D4AD6C5C5, ::System::Single BEA88FBFC3666F6E)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_TRIANGULATOR_POSITIVEAREA_OFFSET))(B949DFA6E0982BAC, BB9274AA1D560805, F700C6226EDF5420, A2B9490129CEE707, E72D260D4AD6C5C5, BEA88FBFC3666F6E);
		}

		static ::System::Int32 Winding(::System::Single B949DFA6E0982BAC, ::System::Single BB9274AA1D560805, ::System::Single F700C6226EDF5420, ::System::Single A2B9490129CEE707, ::System::Single E72D260D4AD6C5C5, ::System::Single BEA88FBFC3666F6E)
		{
			return ((::System::Int32(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_TRIANGULATOR_WINDING_OFFSET))(B949DFA6E0982BAC, BB9274AA1D560805, F700C6226EDF5420, A2B9490129CEE707, E72D260D4AD6C5C5, BEA88FBFC3666F6E);
		}
	};
}
