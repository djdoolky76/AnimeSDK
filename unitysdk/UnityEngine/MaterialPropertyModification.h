#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MaterialPropertyModificationType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_COLORARRAY_OFFSET UNITYSDK_OFFSET(0x15029180)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_COLOR_OFFSET UNITYSDK_OFFSET(0x15029140)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_FLOATARRAY_OFFSET UNITYSDK_OFFSET(0x15029240)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_FLOAT_OFFSET UNITYSDK_OFFSET(0x15029280)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_INT_OFFSET UNITYSDK_OFFSET(0x15029110)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_KEYWORD_OFFSET UNITYSDK_OFFSET(0x15029380)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_MATRIXARRAY_OFFSET UNITYSDK_OFFSET(0x150292B0)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_MATRIX_OFFSET UNITYSDK_OFFSET(0x15029200)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_RENDERQUEUE_OFFSET UNITYSDK_OFFSET(0x150290B0)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_SHADERPASS_OFFSET UNITYSDK_OFFSET(0x150290E0)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_STENCILREFENABLE_OFFSET UNITYSDK_OFFSET(0x15029320)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_SUPPORTEDBYBRG_OFFSET UNITYSDK_OFFSET(0x15029170)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_TEXTUREOFFSET_OFFSET UNITYSDK_OFFSET(0x15029070)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_TEXTURE_OFFSET UNITYSDK_OFFSET(0x15029350)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_VECTORARRAY_OFFSET UNITYSDK_OFFSET(0x150291C0)
#define UNITYENGINE_MATERIALPROPERTYMODIFICATION_VECTOR_OFFSET UNITYSDK_OFFSET(0x150292F0)

namespace UnityEngine
{
	inline static constexpr unsigned int MaterialPropertyModification_TypeDefinitionIndex = 51935;

	struct alignas(4) MaterialPropertyModification
	{
		::UnityEngine::MaterialPropertyModificationType type; // 0x10
		::System::Int32 nameId; // 0x14
		::UnityEngine::Matrix4x4 matrixValue; // 0x18
		::System::Single floatValue; // 0x18
		::System::Int32 intValue; // 0x18
		::UnityEngine::Vector4 vectorValue; // 0x18
		::UnityEngine::Color colorValue; // 0x18
		::System::IntPtr arrayPtr; // 0x18
		::System::Int32 arrayCount; // 0x20

		/*
		static ::UnityEngine::MaterialPropertyModification TextureOffset(::System::Int32 A85A3C8A4A26A0D5, ::UnityEngine::Vector2 F16C4ECA8B1113D9)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_TEXTUREOFFSET_OFFSET))(A85A3C8A4A26A0D5, F16C4ECA8B1113D9);
		}
		*/

		/*
		static ::UnityEngine::MaterialPropertyModification RenderQueue(::System::Int32 FF0DF5025148089D)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_RENDERQUEUE_OFFSET))(FF0DF5025148089D);
		}
		*/

		/*
		static ::UnityEngine::MaterialPropertyModification ShaderPass(::System::Int32 BEB5921E359C456D, ::System::Boolean A2CF966D04ED3515)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_SHADERPASS_OFFSET))(BEB5921E359C456D, A2CF966D04ED3515);
		}
		*/

		/*
		static ::UnityEngine::MaterialPropertyModification Int(::System::Int32 A85A3C8A4A26A0D5, ::System::Int32 EA22924C70403BEB)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_INT_OFFSET))(A85A3C8A4A26A0D5, EA22924C70403BEB);
		}
		*/

		/*
		static ::UnityEngine::MaterialPropertyModification Color(::System::Int32 A85A3C8A4A26A0D5, ::UnityEngine::Color A9CF98C4ADA39894)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_COLOR_OFFSET))(A85A3C8A4A26A0D5, A9CF98C4ADA39894);
		}
		*/

		::System::Boolean SupportedByBRG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_SUPPORTEDBYBRG_OFFSET))(this);
		}

		/*
		static ::UnityEngine::MaterialPropertyModification ColorArray(::System::Int32 A85A3C8A4A26A0D5, ::System::IntPtr B1A3E144B1059284, ::System::Int32 A8641AFB2F850245)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_COLORARRAY_OFFSET))(A85A3C8A4A26A0D5, B1A3E144B1059284, A8641AFB2F850245);
		}
		*/

		/*
		static ::UnityEngine::MaterialPropertyModification VectorArray(::System::Int32 A85A3C8A4A26A0D5, ::System::IntPtr B1A3E144B1059284, ::System::Int32 A8641AFB2F850245)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_VECTORARRAY_OFFSET))(A85A3C8A4A26A0D5, B1A3E144B1059284, A8641AFB2F850245);
		}
		*/

		/*
		static ::UnityEngine::MaterialPropertyModification Matrix(::System::Int32 A85A3C8A4A26A0D5, ::UnityEngine::Matrix4x4 BE07DDE78696B027)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_MATRIX_OFFSET))(A85A3C8A4A26A0D5, BE07DDE78696B027);
		}
		*/

		/*
		static ::UnityEngine::MaterialPropertyModification FloatArray(::System::Int32 A85A3C8A4A26A0D5, ::System::IntPtr B1A3E144B1059284, ::System::Int32 A8641AFB2F850245)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_FLOATARRAY_OFFSET))(A85A3C8A4A26A0D5, B1A3E144B1059284, A8641AFB2F850245);
		}
		*/

		/*
		static ::UnityEngine::MaterialPropertyModification Float(::System::Int32 A85A3C8A4A26A0D5, ::System::Single EA22924C70403BEB)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_FLOAT_OFFSET))(A85A3C8A4A26A0D5, EA22924C70403BEB);
		}
		*/

		/*
		static ::UnityEngine::MaterialPropertyModification MatrixArray(::System::Int32 A85A3C8A4A26A0D5, ::System::IntPtr B1A3E144B1059284, ::System::Int32 A8641AFB2F850245)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_MATRIXARRAY_OFFSET))(A85A3C8A4A26A0D5, B1A3E144B1059284, A8641AFB2F850245);
		}
		*/

		/*
		static ::UnityEngine::MaterialPropertyModification Vector(::System::Int32 A85A3C8A4A26A0D5, ::UnityEngine::Vector4 EA22924C70403BEB)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_VECTOR_OFFSET))(A85A3C8A4A26A0D5, EA22924C70403BEB);
		}
		*/

		/*
		static ::UnityEngine::MaterialPropertyModification StencilRefEnable(::System::Int32 A85A3C8A4A26A0D5, ::System::Boolean A2CF966D04ED3515)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_STENCILREFENABLE_OFFSET))(A85A3C8A4A26A0D5, A2CF966D04ED3515);
		}
		*/

		/*
		static ::UnityEngine::MaterialPropertyModification Texture(::System::Int32 A85A3C8A4A26A0D5, ::System::Int32 A00BA6C90D9A1915)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_TEXTURE_OFFSET))(A85A3C8A4A26A0D5, A00BA6C90D9A1915);
		}
		*/

		/*
		static ::UnityEngine::MaterialPropertyModification Keyword(::System::Int32 E1D0167D5664C08A, ::System::Boolean A2CF966D04ED3515)
		{
			return ((::UnityEngine::MaterialPropertyModification(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MATERIALPROPERTYMODIFICATION_KEYWORD_OFFSET))(E1D0167D5664C08A, A2CF966D04ED3515);
		}
		*/
	};
}
