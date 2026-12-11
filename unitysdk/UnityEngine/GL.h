#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"

#define UNITYENGINE_GL_BEGIN_OFFSET UNITYSDK_OFFSET(0x150A1F00)
#define UNITYENGINE_GL_CLEAR_1_OFFSET UNITYSDK_OFFSET(0x150A20F0)
#define UNITYENGINE_GL_CLEAR_OFFSET UNITYSDK_OFFSET(0x150A2020)
#define UNITYENGINE_GL_COLOR_OFFSET UNITYSDK_OFFSET(0x150A2120)
#define UNITYENGINE_GL_END_OFFSET UNITYSDK_OFFSET(0x150A2010)
#define UNITYENGINE_GL_GETGPUPROJECTIONMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1F80)
#define UNITYENGINE_GL_GETGPUPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x150A1F90)
#define UNITYENGINE_GL_GET_WIREFRAME_OFFSET UNITYSDK_OFFSET(0x150A2050)
#define UNITYENGINE_GL_GLCLEAR_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1E70)
#define UNITYENGINE_GL_GLCLEAR_OFFSET UNITYSDK_OFFSET(0x150A2040)
#define UNITYENGINE_GL_GLISSUEPLUGINEVENT_OFFSET UNITYSDK_OFFSET(0x150A1F10)
#define UNITYENGINE_GL_GLLOADPIXELMATRIXSCRIPT_OFFSET UNITYSDK_OFFSET(0x150A2000)
#define UNITYENGINE_GL_IMMEDIATECOLOR_OFFSET UNITYSDK_OFFSET(0x150A2140)
#define UNITYENGINE_GL_ISSUEPLUGINEVENT_OFFSET UNITYSDK_OFFSET(0x150A2070)
#define UNITYENGINE_GL_LOADIDENTITY_OFFSET UNITYSDK_OFFSET(0x150A1F50)
#define UNITYENGINE_GL_LOADORTHO_OFFSET UNITYSDK_OFFSET(0x150A1EF0)
#define UNITYENGINE_GL_LOADPIXELMATRIX_OFFSET UNITYSDK_OFFSET(0x150A1FF0)
#define UNITYENGINE_GL_LOADPROJECTIONMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1F60)
#define UNITYENGINE_GL_LOADPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x150A20D0)
#define UNITYENGINE_GL_POPMATRIX_OFFSET UNITYSDK_OFFSET(0x150A1F70)
#define UNITYENGINE_GL_PUSHMATRIX_OFFSET UNITYSDK_OFFSET(0x150A1EE0)
#define UNITYENGINE_GL_SETVIEWMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1E90)
#define UNITYENGINE_GL_SETVIEWMATRIX_OFFSET UNITYSDK_OFFSET(0x150A1E80)
#define UNITYENGINE_GL_SET_INVERTCULLING_OFFSET UNITYSDK_OFFSET(0x150A1F40)
#define UNITYENGINE_GL_SET_MODELVIEW_OFFSET UNITYSDK_OFFSET(0x150A1EA0)
#define UNITYENGINE_GL_SET_WIREFRAME_OFFSET UNITYSDK_OFFSET(0x150A2060)
#define UNITYENGINE_GL_TEXCOORD2_OFFSET UNITYSDK_OFFSET(0x150A1F20)
#define UNITYENGINE_GL_TEXCOORD3_OFFSET UNITYSDK_OFFSET(0x150A1F30)
#define UNITYENGINE_GL_VERTEX3_OFFSET UNITYSDK_OFFSET(0x150A20E0)
#define UNITYENGINE_GL_VIEWPORT_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A1E60)
#define UNITYENGINE_GL_VIEWPORT_OFFSET UNITYSDK_OFFSET(0x150A1E50)

namespace UnityEngine
{
	inline static constexpr unsigned int GL_TypeDefinitionIndex = 52906;

	class GL : public ::System::Object
	{
	public:
		static ::System::Void Viewport(::UnityEngine::Rect E87B1DC4EC6E06F4)
		{
			return ((::System::Void(*)(::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_VIEWPORT_OFFSET))(E87B1DC4EC6E06F4);
		}

		static ::System::Void GLClear_Injected(::System::Boolean B44D90E075EB4D25, ::System::Boolean B6E694764F7BA34C, ::UnityEngine::Color& ED273B91BA8A4EBB, ::System::Single E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Boolean, ::UnityEngine::Color&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_GLCLEAR_INJECTED_OFFSET))(B44D90E075EB4D25, B6E694764F7BA34C, ED273B91BA8A4EBB, E3BFEC822C6B4AC6);
		}

		static ::System::Void SetViewMatrix(::UnityEngine::Matrix4x4 BE07DDE78696B027)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_SETVIEWMATRIX_OFFSET))(BE07DDE78696B027);
		}

		static ::System::Void set_modelview(::UnityEngine::Matrix4x4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_SET_MODELVIEW_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void PushMatrix()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GL_PUSHMATRIX_OFFSET))();
		}

		static ::System::Void LoadOrtho()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GL_LOADORTHO_OFFSET))();
		}

		static ::System::Void Begin(::System::Int32 AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_BEGIN_OFFSET))(AD0883B4E44D676B);
		}

		static ::System::Void GLIssuePluginEvent(::System::IntPtr B3D271288425E9AB, ::System::Int32 A210498986E40605)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_GLISSUEPLUGINEVENT_OFFSET))(B3D271288425E9AB, A210498986E40605);
		}

		static ::System::Void TexCoord2(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_TEXCOORD2_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Void set_invertCulling(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_SET_INVERTCULLING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void LoadIdentity()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GL_LOADIDENTITY_OFFSET))();
		}

		static ::System::Void LoadProjectionMatrix_Injected(::UnityEngine::Matrix4x4& F1CD1F88EA7405C7)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_LOADPROJECTIONMATRIX_INJECTED_OFFSET))(F1CD1F88EA7405C7);
		}

		static ::System::Void PopMatrix()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GL_POPMATRIX_OFFSET))();
		}

		static ::System::Void GetGPUProjectionMatrix_Injected(::UnityEngine::Matrix4x4& F8B91C8A83715F2D, ::System::Boolean FB058E6B33D8DDB4, ::UnityEngine::Matrix4x4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&, ::System::Boolean, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_GETGPUPROJECTIONMATRIX_INJECTED_OFFSET))(F8B91C8A83715F2D, FB058E6B33D8DDB4, B8B007D6F7F41854);
		}

		static ::System::Void TexCoord3(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_TEXCOORD3_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
		}

		static ::System::Void Viewport_Injected(::UnityEngine::Rect& E87B1DC4EC6E06F4)
		{
			return ((::System::Void(*)(::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_VIEWPORT_INJECTED_OFFSET))(E87B1DC4EC6E06F4);
		}

		static ::UnityEngine::Matrix4x4 GetGPUProjectionMatrix(::UnityEngine::Matrix4x4 F8B91C8A83715F2D, ::System::Boolean FB058E6B33D8DDB4)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Matrix4x4, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_GETGPUPROJECTIONMATRIX_OFFSET))(F8B91C8A83715F2D, FB058E6B33D8DDB4);
		}

		static ::System::Void LoadPixelMatrix(::System::Single FCE701EDA934F910, ::System::Single EE5C8537E55DE083, ::System::Single EB393CFEBF10E7CF, ::System::Single B431320FF5BB419B)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_LOADPIXELMATRIX_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083, EB393CFEBF10E7CF, B431320FF5BB419B);
		}

		static ::System::Void End()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GL_END_OFFSET))();
		}

		static ::System::Void SetViewMatrix_Injected(::UnityEngine::Matrix4x4& BE07DDE78696B027)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_SETVIEWMATRIX_INJECTED_OFFSET))(BE07DDE78696B027);
		}

		static ::System::Void Clear(::System::Boolean B44D90E075EB4D25, ::System::Boolean B6E694764F7BA34C, ::UnityEngine::Color ED273B91BA8A4EBB, ::System::Single E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Boolean, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_CLEAR_OFFSET))(B44D90E075EB4D25, B6E694764F7BA34C, ED273B91BA8A4EBB, E3BFEC822C6B4AC6);
		}

		static ::System::Boolean get_wireframe()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GL_GET_WIREFRAME_OFFSET))();
		}

		static ::System::Void set_wireframe(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_SET_WIREFRAME_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void IssuePluginEvent(::System::IntPtr B3D271288425E9AB, ::System::Int32 A210498986E40605)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_ISSUEPLUGINEVENT_OFFSET))(B3D271288425E9AB, A210498986E40605);
		}

		static ::System::Void GLClear(::System::Boolean B44D90E075EB4D25, ::System::Boolean B6E694764F7BA34C, ::UnityEngine::Color ED273B91BA8A4EBB, ::System::Single E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Boolean, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_GLCLEAR_OFFSET))(B44D90E075EB4D25, B6E694764F7BA34C, ED273B91BA8A4EBB, E3BFEC822C6B4AC6);
		}

		static ::System::Void LoadProjectionMatrix(::UnityEngine::Matrix4x4 F1CD1F88EA7405C7)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_LOADPROJECTIONMATRIX_OFFSET))(F1CD1F88EA7405C7);
		}

		static ::System::Void Vertex3(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_VERTEX3_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
		}

		static ::System::Void GLLoadPixelMatrixScript(::System::Single FCE701EDA934F910, ::System::Single EE5C8537E55DE083, ::System::Single EB393CFEBF10E7CF, ::System::Single B431320FF5BB419B)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_GLLOADPIXELMATRIXSCRIPT_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083, EB393CFEBF10E7CF, B431320FF5BB419B);
		}

		static ::System::Void Clear_1(::System::Boolean B44D90E075EB4D25, ::System::Boolean B6E694764F7BA34C, ::UnityEngine::Color ED273B91BA8A4EBB)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Boolean, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_CLEAR_1_OFFSET))(B44D90E075EB4D25, B6E694764F7BA34C, ED273B91BA8A4EBB);
		}

		static ::System::Void Color(::UnityEngine::Color A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_COLOR_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Void ImmediateColor(::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0, ::System::Single BF834F5665C88EA2)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GL_IMMEDIATECOLOR_OFFSET))(AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0, BF834F5665C88EA2);
		}
	};
}
