#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Transform; }

#define LIBRARY_ANGLEAXIS_1_OFFSET UNITYSDK_OFFSET(0xA8AEB10)
#define LIBRARY_ANGLEAXIS_2_OFFSET UNITYSDK_OFFSET(0xA8B2D90)
#define LIBRARY_ANGLEAXIS_OFFSET UNITYSDK_OFFSET(0xA8AE870)
#define LIBRARY_ANGLETODIR_OFFSET UNITYSDK_OFFSET(0xA8AFA40)
#define LIBRARY_BARYCENTRICTOPOINT_OFFSET UNITYSDK_OFFSET(0xA8B0520)
#define LIBRARY_DIRTOANGLE_OFFSET UNITYSDK_OFFSET(0xA8AE450)
#define LIBRARY_DISTANCECOMPARER_OFFSET UNITYSDK_OFFSET(0xA8B3D50)
#define LIBRARY_DRAWAABB_OFFSET UNITYSDK_OFFSET(0xA8B12A0)
#define LIBRARY_DRAWBAZIER_OFFSET UNITYSDK_OFFSET(0xA8B06C0)
#define LIBRARY_DRAWOBB_OFFSET UNITYSDK_OFFSET(0xA8B5BD0)
#define LIBRARY_EVALUATEBAZIERCUBIC_OFFSET UNITYSDK_OFFSET(0xA8B0D20)
#define LIBRARY_EVALUATEBAZIERQUADRATIC_OFFSET UNITYSDK_OFFSET(0xA8AED40)
#define LIBRARY_FRAC_OFFSET UNITYSDK_OFFSET(0xA8AF0D0)
#define LIBRARY_GETBAZIERLENGTH_OFFSET UNITYSDK_OFFSET(0xA8B35E0)
#define LIBRARY_GETPOINTONSPHERE_OFFSET UNITYSDK_OFFSET(0xA8B4EA0)
#define LIBRARY_GETPOINTSONSPHERE_OFFSET UNITYSDK_OFFSET(0xA8B5070)
#define LIBRARY_GETRANDOM1TO2_OFFSET UNITYSDK_OFFSET(0xA8B1D40)
#define LIBRARY_GETRANDOM1TO3_OFFSET UNITYSDK_OFFSET(0xA8AEF40)
#define LIBRARY_GETRANDOM3TO1_OFFSET UNITYSDK_OFFSET(0xA8B53F0)
#define LIBRARY_GETRANDOM3TO2_OFFSET UNITYSDK_OFFSET(0xA8B6B10)
#define LIBRARY_GETRANDOM3TO3_OFFSET UNITYSDK_OFFSET(0xA8AE560)
#define LIBRARY_GETRESTANGLE_OFFSET UNITYSDK_OFFSET(0xA8AFFB0)
#define LIBRARY_GETSPHEREDIR_OFFSET UNITYSDK_OFFSET(0xA8AE720)
#define LIBRARY_HORIZONTALDISTANCECOMPARER_OFFSET UNITYSDK_OFFSET(0xA8B4D30)
#define LIBRARY_ISAABBINTERSECTED_OFFSET UNITYSDK_OFFSET(0xA8AF190)
#define LIBRARY_ISPOINTINSIDEAABB_1_OFFSET UNITYSDK_OFFSET(0xA8B1E90)
#define LIBRARY_ISPOINTINSIDEAABB_OFFSET UNITYSDK_OFFSET(0xA8AF2F0)
#define LIBRARY_ISPOINTINSIDECYLINDER_1_OFFSET UNITYSDK_OFFSET(0xA8AFD90)
#define LIBRARY_ISPOINTINSIDECYLINDER_OFFSET UNITYSDK_OFFSET(0xA8AFB30)
#define LIBRARY_POINTAABBPROJECTIONS_1_OFFSET UNITYSDK_OFFSET(0xA8B5510)
#define LIBRARY_POINTAABBPROJECTIONS_OFFSET UNITYSDK_OFFSET(0xA8B3EA0)
#define LIBRARY_POINTAABBPROJECTION_OFFSET UNITYSDK_OFFSET(0xA8AE180)
#define LIBRARY_POINTCYLINDERPROJECTIONS_1_OFFSET UNITYSDK_OFFSET(0xA8B2F60)
#define LIBRARY_POINTCYLINDERPROJECTIONS_OFFSET UNITYSDK_OFFSET(0xA8B20D0)
#define LIBRARY_POINTTOBARYCENTRIC_OFFSET UNITYSDK_OFFSET(0xA8B0FC0)
#define LIBRARY_POINTTRIANGLEPROJECTION_1_OFFSET UNITYSDK_OFFSET(0xA8B3B50)
#define LIBRARY_POINTTRIANGLEPROJECTION_OFFSET UNITYSDK_OFFSET(0xA8AF450)
#define LIBRARY_READRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xA8B3930)
#define LIBRARY__CTOR_OFFSET UNITYSDK_OFFSET(0xA8B3D40)

inline static constexpr unsigned int Library_TypeDefinitionIndex = 3429;

class Library : public ::System::Object
{
public:
	static ::UnityEngine::Vector3* StaticGet_distanceComparerVec0()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(Library_TypeDefinitionIndex)->GetStaticField(0x7754, 1);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBRARY__CTOR_OFFSET))(this);
	}

	static ::System::Boolean PointAABBProjection(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 B04B9FAB8C0083C9, ::UnityEngine::Vector3 BE5CF0C79E86B7E6, ::System::Single& A304563C19C0F5A9, ::UnityEngine::Vector3& FD4FDFA5B78CBF78)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + LIBRARY_POINTAABBPROJECTION_OFFSET))(F9EF1CDB5AE4F0DF, B04B9FAB8C0083C9, BE5CF0C79E86B7E6, A304563C19C0F5A9, FD4FDFA5B78CBF78);
	}

	static ::System::Single DirToAngle(::UnityEngine::Vector3 BCE7ABB9696C7107)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIBRARY_DIRTOANGLE_OFFSET))(BCE7ABB9696C7107);
	}

	static ::UnityEngine::Vector3 GetRandom3To3(::UnityEngine::Vector3 BDB1B0C2BB1F3569, ::System::Single BEDB4479D2D954F3)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LIBRARY_GETRANDOM3TO3_OFFSET))(BDB1B0C2BB1F3569, BEDB4479D2D954F3);
	}

	static ::UnityEngine::Vector3 GetSphereDir(::System::Single ABAF167DCA730F1F, ::System::Single BBF3CE5713FF7127)
	{
		return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LIBRARY_GETSPHEREDIR_OFFSET))(ABAF167DCA730F1F, BBF3CE5713FF7127);
	}

	static ::UnityEngine::Vector3 AngleAxis(::UnityEngine::Vector3 A3497B133B82518D, ::System::Single F94EBBF50F4E7D67, ::UnityEngine::Vector3 EC12E2CAB40B9172, ::UnityEngine::Vector3 FDA3051A4860F5DD)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIBRARY_ANGLEAXIS_OFFSET))(A3497B133B82518D, F94EBBF50F4E7D67, EC12E2CAB40B9172, FDA3051A4860F5DD);
	}

	static ::UnityEngine::Vector3 EvaluateBazierQuadratic(::UnityEngine::Vector3 FF385C07574836AD, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::System::Single E3528DD04464D710)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LIBRARY_EVALUATEBAZIERQUADRATIC_OFFSET))(FF385C07574836AD, BD9A056EB1558CB0, E4D70AB4AC3E401A, E3528DD04464D710);
	}

	static ::UnityEngine::Vector3 GetRandom1To3(::System::Single BDB1B0C2BB1F3569, ::System::Single BEDB4479D2D954F3)
	{
		return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LIBRARY_GETRANDOM1TO3_OFFSET))(BDB1B0C2BB1F3569, BEDB4479D2D954F3);
	}

	static ::System::Single Frac(::System::Single E195662459BB85EA)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + LIBRARY_FRAC_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean IsAABBIntersected(::UnityEngine::Vector3 EF61CE86262C376F, ::UnityEngine::Vector3 E7E359BA83C3528A, ::UnityEngine::Vector3 A71A79002592DE60, ::UnityEngine::Vector3 A16549C7A789036E)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIBRARY_ISAABBINTERSECTED_OFFSET))(EF61CE86262C376F, E7E359BA83C3528A, A71A79002592DE60, A16549C7A789036E);
	}

	static ::System::Boolean IsPointInsideAABB(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 B04B9FAB8C0083C9, ::UnityEngine::Vector3 BE5CF0C79E86B7E6)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIBRARY_ISPOINTINSIDEAABB_OFFSET))(F9EF1CDB5AE4F0DF, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
	}

	static ::UnityEngine::Vector3 PointTriangleProjection(::UnityEngine::Vector3 A1602CC9D020D358, ::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::UnityEngine::Vector3 A9CF98C4ADA39894)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIBRARY_POINTTRIANGLEPROJECTION_OFFSET))(A1602CC9D020D358, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894);
	}

	static ::UnityEngine::Matrix4x4 AngleAxis_1(::System::Single F94EBBF50F4E7D67, ::UnityEngine::Vector3 EC12E2CAB40B9172)
	{
		return ((::UnityEngine::Matrix4x4(*)(::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIBRARY_ANGLEAXIS_1_OFFSET))(F94EBBF50F4E7D67, EC12E2CAB40B9172);
	}

	static ::UnityEngine::Vector3 AngleToDir(::System::Single F94EBBF50F4E7D67)
	{
		return ((::UnityEngine::Vector3(*)(::System::Single))((::PBYTE)hIl2Cpp + LIBRARY_ANGLETODIR_OFFSET))(F94EBBF50F4E7D67);
	}

	static ::System::Boolean IsPointInsideCylinder(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::System::Single BF17B12FF9994D02, ::UnityEngine::Matrix4x4 BC698E7AA00A71C6)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + LIBRARY_ISPOINTINSIDECYLINDER_OFFSET))(F9EF1CDB5AE4F0DF, FDA3051A4860F5DD, AD4685B9D31C01D3, BF17B12FF9994D02, BC698E7AA00A71C6);
	}

	static ::System::Single GetRestAngle(::UnityEngine::Vector3 A3798F0EE8327A37, ::UnityEngine::Vector3 BF521756B5917B32, ::UnityEngine::Vector3 F66C7D05A4D2C16C)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIBRARY_GETRESTANGLE_OFFSET))(A3798F0EE8327A37, BF521756B5917B32, F66C7D05A4D2C16C);
	}

	static ::UnityEngine::Vector3 BarycentricToPoint(::UnityEngine::Vector3 A5E99B808770A591, ::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::UnityEngine::Vector3 A9CF98C4ADA39894)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIBRARY_BARYCENTRICTOPOINT_OFFSET))(A5E99B808770A591, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894);
	}

	static ::System::Void DrawBazier(::UnityEngine::Vector3 FF385C07574836AD, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::UnityEngine::Vector3 B26476D0D34AA3BE, ::System::Int32 F264046D71218D25, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Boolean F25D9BAE611D96D0, ::UnityEngine::Color F04AEA2241B1149F)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::Color, ::System::Boolean, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + LIBRARY_DRAWBAZIER_OFFSET))(FF385C07574836AD, BD9A056EB1558CB0, E4D70AB4AC3E401A, B26476D0D34AA3BE, F264046D71218D25, E82EDB15B6C516A7, F25D9BAE611D96D0, F04AEA2241B1149F);
	}

	static ::UnityEngine::Vector3 PointToBarycentric(::UnityEngine::Vector3 A1602CC9D020D358, ::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::UnityEngine::Vector3 A9CF98C4ADA39894)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIBRARY_POINTTOBARYCENTRIC_OFFSET))(A1602CC9D020D358, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894);
	}

	static ::System::Void DrawAABB(::UnityEngine::Vector3 B04B9FAB8C0083C9, ::UnityEngine::Vector3 BE5CF0C79E86B7E6, ::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + LIBRARY_DRAWAABB_OFFSET))(B04B9FAB8C0083C9, BE5CF0C79E86B7E6, E82EDB15B6C516A7);
	}

	static ::UnityEngine::Vector2 GetRandom1To2(::System::Single BDB1B0C2BB1F3569, ::System::Single BEDB4479D2D954F3)
	{
		return ((::UnityEngine::Vector2(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LIBRARY_GETRANDOM1TO2_OFFSET))(BDB1B0C2BB1F3569, BEDB4479D2D954F3);
	}

	static ::System::Boolean IsPointInsideAABB_1(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 B04B9FAB8C0083C9, ::UnityEngine::Vector3 BE5CF0C79E86B7E6, ::UnityEngine::Matrix4x4 A85A1879C479EEA5)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + LIBRARY_ISPOINTINSIDEAABB_1_OFFSET))(F9EF1CDB5AE4F0DF, B04B9FAB8C0083C9, BE5CF0C79E86B7E6, A85A1879C479EEA5);
	}

	static ::System::Boolean PointCylinderProjections(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::System::Single BF17B12FF9994D02, ::System::Int32& F793651E79184448, ::Il2CppArray<::System::Single>*& E084F190DF21C77E, ::Il2CppArray<::UnityEngine::Vector3>*& EE49376EBA36A62F, ::UnityEngine::Matrix4x4 BC698E7AA00A71C6, ::UnityEngine::Matrix4x4 B3B8CFE144C068C4)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32&, ::Il2CppArray<::System::Single>*&, ::Il2CppArray<::UnityEngine::Vector3>*&, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + LIBRARY_POINTCYLINDERPROJECTIONS_OFFSET))(F9EF1CDB5AE4F0DF, FDA3051A4860F5DD, AD4685B9D31C01D3, BF17B12FF9994D02, F793651E79184448, E084F190DF21C77E, EE49376EBA36A62F, BC698E7AA00A71C6, B3B8CFE144C068C4);
	}

	static ::UnityEngine::Vector3 AngleAxis_2(::UnityEngine::Vector3 A3497B133B82518D, ::System::Single F94EBBF50F4E7D67, ::UnityEngine::Vector3 EC12E2CAB40B9172)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIBRARY_ANGLEAXIS_2_OFFSET))(A3497B133B82518D, F94EBBF50F4E7D67, EC12E2CAB40B9172);
	}

	static ::System::Boolean PointCylinderProjections_1(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::System::Single BF17B12FF9994D02, ::System::Int32& F793651E79184448, ::Il2CppArray<::System::Single>*& E084F190DF21C77E, ::Il2CppArray<::UnityEngine::Vector3>*& EE49376EBA36A62F)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32&, ::Il2CppArray<::System::Single>*&, ::Il2CppArray<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + LIBRARY_POINTCYLINDERPROJECTIONS_1_OFFSET))(F9EF1CDB5AE4F0DF, FDA3051A4860F5DD, AD4685B9D31C01D3, BF17B12FF9994D02, F793651E79184448, E084F190DF21C77E, EE49376EBA36A62F);
	}

	static ::System::Single GetBazierLength(::UnityEngine::Vector3 FF385C07574836AD, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::UnityEngine::Vector3 B26476D0D34AA3BE, ::System::Int32 F264046D71218D25)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + LIBRARY_GETBAZIERLENGTH_OFFSET))(FF385C07574836AD, BD9A056EB1558CB0, E4D70AB4AC3E401A, B26476D0D34AA3BE, F264046D71218D25);
	}

	static ::UnityEngine::Texture2D* ReadRenderTexture(::UnityEngine::RenderTexture* AC56E011A0135032, ::UnityEngine::TextureFormat FE25F91B8C8E97FF)
	{
		return ((::UnityEngine::Texture2D*(*)(::UnityEngine::RenderTexture*, ::UnityEngine::TextureFormat))((::PBYTE)hIl2Cpp + LIBRARY_READRENDERTEXTURE_OFFSET))(AC56E011A0135032, FE25F91B8C8E97FF);
	}

	static ::System::Void PointTriangleProjection_1(::UnityEngine::Vector3 A1602CC9D020D358, ::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::UnityEngine::Vector3 A9CF98C4ADA39894, ::System::Single& A304563C19C0F5A9, ::UnityEngine::Vector3& FD4FDFA5B78CBF78)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + LIBRARY_POINTTRIANGLEPROJECTION_1_OFFSET))(A1602CC9D020D358, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894, A304563C19C0F5A9, FD4FDFA5B78CBF78);
	}

	static ::System::Boolean DistanceComparer(::UnityEngine::Vector3 ACA50E38B0EB9265, ::UnityEngine::Vector3 E1B17FFAB4805112)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIBRARY_DISTANCECOMPARER_OFFSET))(ACA50E38B0EB9265, E1B17FFAB4805112);
	}

	static ::System::Boolean PointAABBProjections(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 B04B9FAB8C0083C9, ::UnityEngine::Vector3 BE5CF0C79E86B7E6, ::System::Int32& F793651E79184448, ::Il2CppArray<::System::Single>*& E084F190DF21C77E, ::Il2CppArray<::UnityEngine::Vector3>*& EE49376EBA36A62F, ::UnityEngine::Matrix4x4 A85A1879C479EEA5, ::UnityEngine::Matrix4x4 E8AC153CDB4AE204)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32&, ::Il2CppArray<::System::Single>*&, ::Il2CppArray<::UnityEngine::Vector3>*&, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + LIBRARY_POINTAABBPROJECTIONS_OFFSET))(F9EF1CDB5AE4F0DF, B04B9FAB8C0083C9, BE5CF0C79E86B7E6, F793651E79184448, E084F190DF21C77E, EE49376EBA36A62F, A85A1879C479EEA5, E8AC153CDB4AE204);
	}

	static ::System::Boolean HorizontalDistanceComparer(::UnityEngine::Vector3 ACA50E38B0EB9265, ::UnityEngine::Vector3 E1B17FFAB4805112)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIBRARY_HORIZONTALDISTANCECOMPARER_OFFSET))(ACA50E38B0EB9265, E1B17FFAB4805112);
	}

	static ::System::Boolean IsPointInsideCylinder_1(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::System::Single BF17B12FF9994D02)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LIBRARY_ISPOINTINSIDECYLINDER_1_OFFSET))(F9EF1CDB5AE4F0DF, FDA3051A4860F5DD, AD4685B9D31C01D3, BF17B12FF9994D02);
	}

	static ::UnityEngine::Vector3 GetPointOnSphere(::System::Single A49D34EC4D431153, ::System::Int32 F369C277AA9CCBF3)
	{
		return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + LIBRARY_GETPOINTONSPHERE_OFFSET))(A49D34EC4D431153, F369C277AA9CCBF3);
	}

	static ::Il2CppArray<::UnityEngine::Vector3>* GetPointsOnSphere(::System::Int32 FE6160C56CD6FF71)
	{
		return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + LIBRARY_GETPOINTSONSPHERE_OFFSET))(FE6160C56CD6FF71);
	}

	static ::System::Single GetRandom3To1(::UnityEngine::Vector3 BDB1B0C2BB1F3569, ::System::Single BEDB4479D2D954F3)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LIBRARY_GETRANDOM3TO1_OFFSET))(BDB1B0C2BB1F3569, BEDB4479D2D954F3);
	}

	static ::System::Boolean PointAABBProjections_1(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 B04B9FAB8C0083C9, ::UnityEngine::Vector3 BE5CF0C79E86B7E6, ::System::Int32& F793651E79184448, ::Il2CppArray<::System::Single>*& E084F190DF21C77E, ::Il2CppArray<::UnityEngine::Vector3>*& EE49376EBA36A62F)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32&, ::Il2CppArray<::System::Single>*&, ::Il2CppArray<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + LIBRARY_POINTAABBPROJECTIONS_1_OFFSET))(F9EF1CDB5AE4F0DF, B04B9FAB8C0083C9, BE5CF0C79E86B7E6, F793651E79184448, E084F190DF21C77E, EE49376EBA36A62F);
	}

	static ::UnityEngine::Vector3 EvaluateBazierCubic(::UnityEngine::Vector3 FF385C07574836AD, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::UnityEngine::Vector3 B26476D0D34AA3BE, ::System::Single E3528DD04464D710)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LIBRARY_EVALUATEBAZIERCUBIC_OFFSET))(FF385C07574836AD, BD9A056EB1558CB0, E4D70AB4AC3E401A, B26476D0D34AA3BE, E3528DD04464D710);
	}

	static ::System::Void DrawOBB(::UnityEngine::Vector3 EC8F226A7D1B64A1, ::UnityEngine::Vector3 FE09222C054B245F, ::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + LIBRARY_DRAWOBB_OFFSET))(EC8F226A7D1B64A1, FE09222C054B245F, FC109E6EB61D841E, E82EDB15B6C516A7);
	}

	static ::UnityEngine::Vector2 GetRandom3To2(::UnityEngine::Vector3 BDB1B0C2BB1F3569, ::System::Single BEDB4479D2D954F3)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LIBRARY_GETRANDOM3TO2_OFFSET))(BDB1B0C2BB1F3569, BEDB4479D2D954F3);
	}
};
