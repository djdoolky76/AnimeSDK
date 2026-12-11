#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryUtil_LineIntersectResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GEOMETRYUTIL_CALCULATEAREA_TRIANGLE_OFFSET UNITYSDK_OFFSET(0xB8ADC30)
#define GEOMETRYUTIL_CALCULATECIRCLESECTORRECT_OFFSET UNITYSDK_OFFSET(0xB8AFAE0)
#define GEOMETRYUTIL_CALCULATEOBBRECT_OFFSET UNITYSDK_OFFSET(0xB8AE360)
#define GEOMETRYUTIL_CALCULATERECTRADIUS_OFFSET UNITYSDK_OFFSET(0xB8AC0F0)
#define GEOMETRYUTIL_CIRCLEINTERSECTCIRCLESECTOR_OFFSET UNITYSDK_OFFSET(0xB8AD780)
#define GEOMETRYUTIL_CIRCLESECTORCONTAINSPOINT_OFFSET UNITYSDK_OFFSET(0xB8ACE10)
#define GEOMETRYUTIL_CIRCLESECTOROVERLAPRECTANGLE_OFFSET UNITYSDK_OFFSET(0xB8AC1C0)
#define GEOMETRYUTIL_MAX4_OFFSET UNITYSDK_OFFSET(0xB8AE270)
#define GEOMETRYUTIL_MAXVECTOR2_OFFSET UNITYSDK_OFFSET(0xB8ADFC0)
#define GEOMETRYUTIL_MIN4_OFFSET UNITYSDK_OFFSET(0xB8AD690)
#define GEOMETRYUTIL_MINVECTOR2_OFFSET UNITYSDK_OFFSET(0xB8ADB40)
#define GEOMETRYUTIL_OBB2DOVERLAPRECTANGLE_OFFSET UNITYSDK_OFFSET(0xB8AEB70)
#define GEOMETRYUTIL_POINTINTRIANGLE_1_OFFSET UNITYSDK_OFFSET(0xB8AF8E0)
#define GEOMETRYUTIL_POINTINTRIANGLE_OFFSET UNITYSDK_OFFSET(0xB8AE880)
#define GEOMETRYUTIL_ROTATE_OFFSET UNITYSDK_OFFSET(0xB8ACCC0)
#define GEOMETRYUTIL_SEGMENTINTERSECTSEGMENT2D_OFFSET UNITYSDK_OFFSET(0xB8AD1B0)
#define GEOMETRYUTIL_SEGMENTPOINTSQRDISTANCE_OFFSET UNITYSDK_OFFSET(0xB8AD500)
#define GEOMETRYUTIL_SPLITTRIANGLE_OFFSET UNITYSDK_OFFSET(0xB8AF4F0)
#define GEOMETRYUTIL_TRIANGLECENTER_OFFSET UNITYSDK_OFFSET(0xB8AE0B0)
#define GEOMETRYUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB8ADFB0)

inline static constexpr unsigned int GeometryUtil_TypeDefinitionIndex = 9281;

class GeometryUtil : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYUTIL__CTOR_OFFSET))(this);
	}

	static ::System::Single CalculateRectRadius(::UnityEngine::Rect E06BE1C1951878ED)
	{
		return ((::System::Single(*)(::UnityEngine::Rect))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_CALCULATERECTRADIUS_OFFSET))(E06BE1C1951878ED);
	}

	static ::System::Boolean CircleSectorOverlapRectangle(::UnityEngine::Vector2 B493B212921BB384, ::System::Single F59EB474BAEE3E3A, ::UnityEngine::Vector2 E36F3C5B00B00D98, ::System::Single EB2F0B3D9687DC2E, ::UnityEngine::Rect E06BE1C1951878ED)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_CIRCLESECTOROVERLAPRECTANGLE_OFFSET))(B493B212921BB384, F59EB474BAEE3E3A, E36F3C5B00B00D98, EB2F0B3D9687DC2E, E06BE1C1951878ED);
	}

	static ::System::Single SegmentPointSqrDistance(::UnityEngine::Vector2 BA47C43DCD72BC47, ::UnityEngine::Vector2 F70D309E57F1C54C, ::UnityEngine::Vector2 B2E5A239DE7D9CC3)
	{
		return ((::System::Single(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_SEGMENTPOINTSQRDISTANCE_OFFSET))(BA47C43DCD72BC47, F70D309E57F1C54C, B2E5A239DE7D9CC3);
	}

	static ::System::Single Min4(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single A9CF98C4ADA39894, ::System::Single AA42009FA25CF70C)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_MIN4_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894, AA42009FA25CF70C);
	}

	static ::System::Boolean CircleIntersectCircleSector(::UnityEngine::Vector2 A8FB411F11232BC0, ::System::Single EA6A79E28A540123, ::UnityEngine::Vector2 B493B212921BB384, ::System::Single F59EB474BAEE3E3A, ::UnityEngine::Vector2 E36F3C5B00B00D98, ::System::Single EB2F0B3D9687DC2E)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_CIRCLEINTERSECTCIRCLESECTOR_OFFSET))(A8FB411F11232BC0, EA6A79E28A540123, B493B212921BB384, F59EB474BAEE3E3A, E36F3C5B00B00D98, EB2F0B3D9687DC2E);
	}

	static ::System::Boolean CircleSectorContainsPoint(::UnityEngine::Vector2 B493B212921BB384, ::System::Single F59EB474BAEE3E3A, ::UnityEngine::Vector2 E36F3C5B00B00D98, ::System::Single EB2F0B3D9687DC2E, ::UnityEngine::Vector2 F9EF1CDB5AE4F0DF)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_CIRCLESECTORCONTAINSPOINT_OFFSET))(B493B212921BB384, F59EB474BAEE3E3A, E36F3C5B00B00D98, EB2F0B3D9687DC2E, F9EF1CDB5AE4F0DF);
	}

	static ::UnityEngine::Vector2 MinVector2(::UnityEngine::Vector2 FCE701EDA934F910, ::UnityEngine::Vector2 EE5C8537E55DE083)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_MINVECTOR2_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
	}

	static ::UnityEngine::Vector2 Rotate(::UnityEngine::Vector2 BCE7ABB9696C7107, ::System::Single F94EBBF50F4E7D67)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_ROTATE_OFFSET))(BCE7ABB9696C7107, F94EBBF50F4E7D67);
	}

	static ::System::Single CalculateArea_Triangle(::UnityEngine::Vector3 F0CA800FEF183053, ::UnityEngine::Vector3 B85943F189C5AAA7, ::UnityEngine::Vector3 E5DBE49FC4A4B7E6)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_CALCULATEAREA_TRIANGLE_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, E5DBE49FC4A4B7E6);
	}

	static ::UnityEngine::Vector2 MaxVector2(::UnityEngine::Vector2 FCE701EDA934F910, ::UnityEngine::Vector2 EE5C8537E55DE083)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_MAXVECTOR2_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
	}

	static ::UnityEngine::Vector3 TriangleCenter(::UnityEngine::Vector3 F0CA800FEF183053, ::UnityEngine::Vector3 B85943F189C5AAA7, ::UnityEngine::Vector3 E5DBE49FC4A4B7E6)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_TRIANGLECENTER_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, E5DBE49FC4A4B7E6);
	}

	static ::System::Single Max4(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single A9CF98C4ADA39894, ::System::Single AA42009FA25CF70C)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_MAX4_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894, AA42009FA25CF70C);
	}

	static ::UnityEngine::Rect CalculateOBBRect(::UnityEngine::Vector2 FDA3051A4860F5DD, ::UnityEngine::Vector2 E13386D1291C962E, ::UnityEngine::Vector2 B00C2554B6FC0835, ::System::Single BEB898957E82140A, ::System::Single E4A9D34AFA226018)
	{
		return ((::UnityEngine::Rect(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_CALCULATEOBBRECT_OFFSET))(FDA3051A4860F5DD, E13386D1291C962E, B00C2554B6FC0835, BEB898957E82140A, E4A9D34AFA226018);
	}

	static ::System::Boolean PointInTriangle(::UnityEngine::Vector3 F0CA800FEF183053, ::UnityEngine::Vector3 B85943F189C5AAA7, ::UnityEngine::Vector3 E5DBE49FC4A4B7E6, ::UnityEngine::Vector3 B02BE3777D0EA653)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_POINTINTRIANGLE_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, E5DBE49FC4A4B7E6, B02BE3777D0EA653);
	}

	static ::System::Boolean OBB2DOverlapRectangle(::UnityEngine::Vector2 FDA3051A4860F5DD, ::UnityEngine::Vector2 E13386D1291C962E, ::UnityEngine::Vector2 B00C2554B6FC0835, ::System::Single BEB898957E82140A, ::System::Single E4A9D34AFA226018, ::UnityEngine::Rect E06BE1C1951878ED)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_OBB2DOVERLAPRECTANGLE_OFFSET))(FDA3051A4860F5DD, E13386D1291C962E, B00C2554B6FC0835, BEB898957E82140A, E4A9D34AFA226018, E06BE1C1951878ED);
	}

	static ::GeometryUtil_LineIntersectResult SegmentIntersectSegment2D(::UnityEngine::Vector2 F4EE96F982254A9B, ::UnityEngine::Vector2 FA05972759C36D7B, ::UnityEngine::Vector2 AA069C9BB9269B43, ::UnityEngine::Vector2 B080B52D3C4116FA, ::UnityEngine::Vector2& A98AAE051776CFE5)
	{
		return ((::GeometryUtil_LineIntersectResult(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_SEGMENTINTERSECTSEGMENT2D_OFFSET))(F4EE96F982254A9B, FA05972759C36D7B, AA069C9BB9269B43, B080B52D3C4116FA, A98AAE051776CFE5);
	}

	static ::System::Void SplitTriangle(::UnityEngine::Vector3 F0CA800FEF183053, ::UnityEngine::Vector3 B85943F189C5AAA7, ::UnityEngine::Vector3 E5DBE49FC4A4B7E6, ::UnityEngine::Vector3& B24B3E0971F3A099, ::UnityEngine::Vector3& A1151A3B9BDD0824, ::UnityEngine::Vector3& B24F1213FD815E3A, ::UnityEngine::Vector3& B53E469060533634, ::UnityEngine::Vector3& E975A8C4DBCCE33A, ::UnityEngine::Vector3& B5EEB71D7DB6535B)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_SPLITTRIANGLE_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, E5DBE49FC4A4B7E6, B24B3E0971F3A099, A1151A3B9BDD0824, B24F1213FD815E3A, B53E469060533634, E975A8C4DBCCE33A, B5EEB71D7DB6535B);
	}

	static ::System::Boolean PointInTriangle_1(::UnityEngine::Vector2 F0CA800FEF183053, ::UnityEngine::Vector2 B85943F189C5AAA7, ::UnityEngine::Vector2 E5DBE49FC4A4B7E6, ::UnityEngine::Vector2 B02BE3777D0EA653)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_POINTINTRIANGLE_1_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, E5DBE49FC4A4B7E6, B02BE3777D0EA653);
	}

	static ::UnityEngine::Rect CalculateCircleSectorRect(::UnityEngine::Vector2 B493B212921BB384, ::System::Single F59EB474BAEE3E3A, ::UnityEngine::Vector2 E36F3C5B00B00D98, ::System::Single EB2F0B3D9687DC2E)
	{
		return ((::UnityEngine::Rect(*)(::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYUTIL_CALCULATECIRCLESECTORRECT_OFFSET))(B493B212921BB384, F59EB474BAEE3E3A, E36F3C5B00B00D98, EB2F0B3D9687DC2E);
	}
};
