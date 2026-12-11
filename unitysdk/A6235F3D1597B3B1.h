#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/Vertex_AttributesMask.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/Polygon.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace miHoYo::HYG::CSG { class BakedCSGBrushTool; }
namespace miHoYo::HYG::CSG::Core { class BSPTree; }

#define A6235F3D1597B3B1_A174AAEE1E411175_OFFSET UNITYSDK_OFFSET(0xD43F4A0)
#define A6235F3D1597B3B1_B91EC4BEABDDED60_OFFSET UNITYSDK_OFFSET(0xD43DBC0)
#define A6235F3D1597B3B1_BAC371223E9476F9_OFFSET UNITYSDK_OFFSET(0xD43E1B0)
#define A6235F3D1597B3B1_BC38EB9A4A581B84_1_OFFSET UNITYSDK_OFFSET(0xD43DE10)
#define A6235F3D1597B3B1_BC38EB9A4A581B84_2_OFFSET UNITYSDK_OFFSET(0xD43F800)
#define A6235F3D1597B3B1_BC38EB9A4A581B84_OFFSET UNITYSDK_OFFSET(0xD43C720)
#define A6235F3D1597B3B1_E5CDDDAC341992DF_OFFSET UNITYSDK_OFFSET(0xD43A100)
#define A6235F3D1597B3B1_F25929969322D590_OFFSET UNITYSDK_OFFSET(0xD43DD50)
#define A6235F3D1597B3B1_F5E393E52AEF5C44_OFFSET UNITYSDK_OFFSET(0xD43F650)
#define A6235F3D1597B3B1_FEEA149EEA2DE7E3_1_OFFSET UNITYSDK_OFFSET(0xD43F3E0)
#define A6235F3D1597B3B1_FEEA149EEA2DE7E3_OFFSET UNITYSDK_OFFSET(0xD438DE0)

inline static constexpr unsigned int A6235F3D1597B3B1_TypeDefinitionIndex = 18499;

class A6235F3D1597B3B1 : public ::System::Object
{
public:
	static ::miHoYo::HYG::CSG::Core::BSPTree* FEEA149EEA2DE7E3(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Matrix4x4 EA4FEE01AEB729D8, ::miHoYo::HYG::CSG::Core::Vertex_AttributesMask FA69CB9DC0515936, ::System::Int32 F65A647018CB24A5, ::System::UInt16 A99D3FBA961676C0)
	{
		return ((::miHoYo::HYG::CSG::Core::BSPTree*(*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::miHoYo::HYG::CSG::Core::Vertex_AttributesMask, ::System::Int32, ::System::UInt16))((::PBYTE)hIl2Cpp + A6235F3D1597B3B1_FEEA149EEA2DE7E3_OFFSET))(F4EB4AC59F63464E, EA4FEE01AEB729D8, FA69CB9DC0515936, F65A647018CB24A5, A99D3FBA961676C0);
	}

	static ::miHoYo::HYG::CSG::Core::BSPTree* BC38EB9A4A581B84(::miHoYo::HYG::CSG::BakedCSGBrushTool* B4BE217B9FA1B814, ::UnityEngine::Matrix4x4 EA4FEE01AEB729D8, ::System::UInt16 A99D3FBA961676C0)
	{
		return ((::miHoYo::HYG::CSG::Core::BSPTree*(*)(::miHoYo::HYG::CSG::BakedCSGBrushTool*, ::UnityEngine::Matrix4x4, ::System::UInt16))((::PBYTE)hIl2Cpp + A6235F3D1597B3B1_BC38EB9A4A581B84_OFFSET))(B4BE217B9FA1B814, EA4FEE01AEB729D8, A99D3FBA961676C0);
	}

	static ::System::Void F25929969322D590(::miHoYo::HYG::CSG::Core::BSPTree*& E2119D4F273CB54E)
	{
		return ((::System::Void(*)(::miHoYo::HYG::CSG::Core::BSPTree*&))((::PBYTE)hIl2Cpp + A6235F3D1597B3B1_F25929969322D590_OFFSET))(E2119D4F273CB54E);
	}

	static ::miHoYo::HYG::CSG::Core::BSPTree* BC38EB9A4A581B84_1(::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* B49735ADF55E41C3)
	{
		return ((::miHoYo::HYG::CSG::Core::BSPTree*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*))((::PBYTE)hIl2Cpp + A6235F3D1597B3B1_BC38EB9A4A581B84_1_OFFSET))(B49735ADF55E41C3);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* BAC371223E9476F9(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Matrix4x4 EA4FEE01AEB729D8, ::miHoYo::HYG::CSG::Core::Vertex_AttributesMask FA69CB9DC0515936, ::System::Int32 F65A647018CB24A5, ::System::UInt16 A99D3FBA961676C0)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*(*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::miHoYo::HYG::CSG::Core::Vertex_AttributesMask, ::System::Int32, ::System::UInt16))((::PBYTE)hIl2Cpp + A6235F3D1597B3B1_BAC371223E9476F9_OFFSET))(F4EB4AC59F63464E, EA4FEE01AEB729D8, FA69CB9DC0515936, F65A647018CB24A5, A99D3FBA961676C0);
	}

	static ::miHoYo::HYG::CSG::Core::BSPTree* FEEA149EEA2DE7E3_1(::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* B49735ADF55E41C3)
	{
		return ((::miHoYo::HYG::CSG::Core::BSPTree*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*))((::PBYTE)hIl2Cpp + A6235F3D1597B3B1_FEEA149EEA2DE7E3_1_OFFSET))(B49735ADF55E41C3);
	}

	static ::UnityEngine::Vector4 A174AAEE1E411175(::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector4 FAB81EFAC1901F98)
	{
		return ((::UnityEngine::Vector4(*)(::UnityEngine::Quaternion, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + A6235F3D1597B3B1_A174AAEE1E411175_OFFSET))(B2FCE2F5AE4B192B, FAB81EFAC1901F98);
	}

	static ::UnityEngine::Vector3 B91EC4BEABDDED60(::UnityEngine::Matrix4x4 EA4FEE01AEB729D8, ::UnityEngine::Vector3 B054E8E6430BB0A7)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A6235F3D1597B3B1_B91EC4BEABDDED60_OFFSET))(EA4FEE01AEB729D8, B054E8E6430BB0A7);
	}

	static ::UnityEngine::Vector3 F5E393E52AEF5C44(::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 EB5160C65FFC7647)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A6235F3D1597B3B1_F5E393E52AEF5C44_OFFSET))(B2FCE2F5AE4B192B, EB5160C65FFC7647);
	}

	static ::System::Void E5CDDDAC341992DF(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Matrix4x4 EA4FEE01AEB729D8, ::System::Int32 F10C8E4631D061BF, ::System::UInt16 A99D3FBA961676C0, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* B49735ADF55E41C3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F283C7E903021598, ::System::Collections::Generic::List_1<::System::Int32>* A43396FD6302A16B, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A3DDEEC5E6400B34, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* F1875081A71D80D5, ::System::Collections::Generic::List_1<::UnityEngine::Color>* F9854C9EC14173F7, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* F87CF7A1DD361F6E, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* A6D92E2E3792AC9E, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* B226EE9F91CDCB21, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* AD80471340B8F956)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::System::Int32, ::System::UInt16, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::UnityEngine::Color>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + A6235F3D1597B3B1_E5CDDDAC341992DF_OFFSET))(F4EB4AC59F63464E, EA4FEE01AEB729D8, F10C8E4631D061BF, A99D3FBA961676C0, B49735ADF55E41C3, F283C7E903021598, A43396FD6302A16B, A3DDEEC5E6400B34, F1875081A71D80D5, F9854C9EC14173F7, F87CF7A1DD361F6E, A6D92E2E3792AC9E, B226EE9F91CDCB21, AD80471340B8F956);
	}

	static ::miHoYo::HYG::CSG::Core::BSPTree* BC38EB9A4A581B84_2(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Matrix4x4 EA4FEE01AEB729D8, ::miHoYo::HYG::CSG::Core::Vertex_AttributesMask FA69CB9DC0515936, ::System::Int32 F65A647018CB24A5, ::System::UInt16 A99D3FBA961676C0)
	{
		return ((::miHoYo::HYG::CSG::Core::BSPTree*(*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::miHoYo::HYG::CSG::Core::Vertex_AttributesMask, ::System::Int32, ::System::UInt16))((::PBYTE)hIl2Cpp + A6235F3D1597B3B1_BC38EB9A4A581B84_2_OFFSET))(F4EB4AC59F63464E, EA4FEE01AEB729D8, FA69CB9DC0515936, F65A647018CB24A5, A99D3FBA961676C0);
	}
};
