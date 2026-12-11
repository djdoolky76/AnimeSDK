#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace System { class String; }

#define DEST_MATH_SPHERE3_CALCAREA_OFFSET UNITYSDK_OFFSET(0xB86D480)
#define DEST_MATH_SPHERE3_CALCVOLUME_OFFSET UNITYSDK_OFFSET(0xB86C0A0)
#define DEST_MATH_SPHERE3_CONTAINS_1_OFFSET UNITYSDK_OFFSET(0xB86D960)
#define DEST_MATH_SPHERE3_CONTAINS_OFFSET UNITYSDK_OFFSET(0xB86BAB0)
#define DEST_MATH_SPHERE3_CREATECIRCUMSCRIBED_OFFSET UNITYSDK_OFFSET(0xB86C150)
#define DEST_MATH_SPHERE3_CREATEINSCRIBED_OFFSET UNITYSDK_OFFSET(0xB86C8C0)
#define DEST_MATH_SPHERE3_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xB86BFE0)
#define DEST_MATH_SPHERE3_EVAL_OFFSET UNITYSDK_OFFSET(0xB86D730)
#define DEST_MATH_SPHERE3_INCLUDE_1_OFFSET UNITYSDK_OFFSET(0xB86BCF0)
#define DEST_MATH_SPHERE3_INCLUDE_OFFSET UNITYSDK_OFFSET(0xB86BC30)
#define DEST_MATH_SPHERE3_PROJECT_OFFSET UNITYSDK_OFFSET(0xB86D380)
#define DEST_MATH_SPHERE3_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB86D5C0)
#define DEST_MATH_SPHERE3__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB86D530)
#define DEST_MATH_SPHERE3__CTOR_OFFSET UNITYSDK_OFFSET(0xB86BC10)
#define DEST_MATH_SPHERE3___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB86D550)

namespace Dest::Math
{
	inline static constexpr unsigned int Sphere3_TypeDefinitionIndex = 9152;

	struct alignas(4) Sphere3
	{
		// static const ::System::Single _4div3mulPi; // 0x0
		::miHoYo::HYG::JsonGraph::MVector3 Center; // 0x10
		::System::Single Radius; // 0x1C

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector3& FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3__CTOR_OFFSET))(this, FDA3051A4860F5DD, AD4685B9D31C01D3);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3__CTOR_1_OFFSET))(this, FDA3051A4860F5DD, AD4685B9D31C01D3);
		}

		::System::Boolean Contains(::miHoYo::HYG::JsonGraph::MVector3& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3_CONTAINS_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		/*
		::System::Void Include(::Dest::Math::Sphere3 F72389AAEE1EE831)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::Sphere3))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3_INCLUDE_OFFSET))(this, F72389AAEE1EE831);
		}
		*/

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Single CalcVolume()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3_CALCVOLUME_OFFSET))(this);
		}

		/*
		static ::System::Boolean CreateCircumscribed(::miHoYo::HYG::JsonGraph::MVector3 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3 B252C70A3367EFB3, ::miHoYo::HYG::JsonGraph::MVector3 F566F7EFF557914A, ::Dest::Math::Sphere3& F72389AAEE1EE831)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::Dest::Math::Sphere3&))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3_CREATECIRCUMSCRIBED_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3, F566F7EFF557914A, F72389AAEE1EE831);
		}
		*/

		/*
		static ::System::Boolean CreateInscribed(::miHoYo::HYG::JsonGraph::MVector3 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3 B252C70A3367EFB3, ::miHoYo::HYG::JsonGraph::MVector3 F566F7EFF557914A, ::Dest::Math::Sphere3& F72389AAEE1EE831)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::Dest::Math::Sphere3&))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3_CREATEINSCRIBED_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3, F566F7EFF557914A, F72389AAEE1EE831);
		}
		*/

		::miHoYo::HYG::JsonGraph::MVector3 Project(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Single CalcArea()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3_CALCAREA_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3_TOSTRING_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector3 Eval(::System::Single AD4EACDB033CC058, ::System::Single E5606F9D88468A79)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3_EVAL_OFFSET))(this, AD4EACDB033CC058, E5606F9D88468A79);
		}

		/*
		::System::Void Include_1(::Dest::Math::Sphere3& F72389AAEE1EE831)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::Sphere3&))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3_INCLUDE_1_OFFSET))(this, F72389AAEE1EE831);
		}
		*/

		::System::Boolean Contains_1(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_SPHERE3_CONTAINS_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}
	};
}
