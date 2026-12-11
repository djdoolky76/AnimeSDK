#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/BlurAxes2D.h"
#include "unitysdk/ChocDino/UIFX/Downsample.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }

#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_ADJUSTBOUNDSSIZE_OFFSET UNITYSDK_OFFSET(0xD816280)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_CREATEMATERIALFROMSHADER_OFFSET UNITYSDK_OFFSET(0xD816D40)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_CREATESHADERS_OFFSET UNITYSDK_OFFSET(0xD816B10)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_CREATETEXTUREHASH_OFFSET UNITYSDK_OFFSET(0xD816760)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_FORCEDIRTY_OFFSET UNITYSDK_OFFSET(0xD817550)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_FREERESOURCES_OFFSET UNITYSDK_OFFSET(0xD7EE860)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_FREESHADERS_OFFSET UNITYSDK_OFFSET(0xD8163F0)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_FREETEXTURES_OFFSET UNITYSDK_OFFSET(0xD816400)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GETDOWNSAMPLEFACTOR_OFFSET UNITYSDK_OFFSET(0xD8163A0)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GETHALFKERNELSIZE_OFFSET UNITYSDK_OFFSET(0xD816D10)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GETSCALEDRADIUS_OFFSET UNITYSDK_OFFSET(0xD816350)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GETSIGMAFROMKERNELRADIUS_OFFSET UNITYSDK_OFFSET(0xD816C50)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GETWEIGHT_OFFSET UNITYSDK_OFFSET(0xD817020)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GET_BLURAXES2D_OFFSET UNITYSDK_OFFSET(0xD8163E0)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GET_DOWNSAMPLE_OFFSET UNITYSDK_OFFSET(0xD8164E0)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_PROCESS_OFFSET UNITYSDK_OFFSET(0xD817070)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_RECREATETEXTURE_OFFSET UNITYSDK_OFFSET(0xD816770)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_SETBLURSIZE_OFFSET UNITYSDK_OFFSET(0xD817520)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_SETUPRESOURCES_OFFSET UNITYSDK_OFFSET(0xD8164F0)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_SET_BLURAXES2D_OFFSET UNITYSDK_OFFSET(0xD817540)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_SET_DOWNSAMPLE_OFFSET UNITYSDK_OFFSET(0xD816D30)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_UPDATEKERNEL_OFFSET UNITYSDK_OFFSET(0xD816DE0)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xD816C60)
#define CHOCDINO_UIFX_GAUSSIANBLURREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7EF370)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int GaussianBlurReference_TypeDefinitionIndex = 57934;

	class GaussianBlurReference : public ::System::Object
	{
	public:
		// static const ::System::Int32 MaxRadius = 0x200; // 0x0
		::UnityEngine::RenderTexture* _rtBlurV; // 0x10
		::UnityEngine::RenderTexture* _sourceTexture; // 0x18
		::UnityEngine::RenderTexture* _rtBlurH; // 0x20
		::UnityEngine::Material* _material; // 0x28
		::Il2CppArray<::System::Single>* _weights; // 0x30
		::System::Boolean _materialDirty; // 0x38
		::System::Boolean _kernelDirty; // 0x39
		::System::Byte _padding0[0x2];
		::ChocDino::UIFX::BlurAxes2D _blurAxes2D; // 0x3C
		::System::Single _blurSize; // 0x40
		::ChocDino::UIFX::Downsample _downSample; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE__CTOR_OFFSET))(this);
		}

		::System::Void AdjustBoundsSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_ADJUSTBOUNDSSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::ChocDino::UIFX::BlurAxes2D get_BlurAxes2D()
		{
			return ((::ChocDino::UIFX::BlurAxes2D(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GET_BLURAXES2D_OFFSET))(this);
		}

		::System::Void FreeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_FREERESOURCES_OFFSET))(this);
		}

		::System::Single GetScaledRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GETSCALEDRADIUS_OFFSET))(this);
		}

		::ChocDino::UIFX::Downsample get_Downsample()
		{
			return ((::ChocDino::UIFX::Downsample(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GET_DOWNSAMPLE_OFFSET))(this);
		}

		::System::Void SetupResources(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_SETUPRESOURCES_OFFSET))(this, FD3041836DF6D607);
		}

		static ::System::Single GetSigmaFromKernelRadius(::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GETSIGMAFROMKERNELRADIUS_OFFSET))(AD4685B9D31C01D3);
		}

		::System::Void UpdateMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_UPDATEMATERIAL_OFFSET))(this);
		}

		static ::System::Int32 GetHalfKernelSize(::System::Single A8352F4408219487)
		{
			return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GETHALFKERNELSIZE_OFFSET))(A8352F4408219487);
		}

		::System::Void RecreateTexture(::UnityEngine::RenderTexture*& AC56E011A0135032, ::System::UInt32 FB92C05185E90572, ::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*&, ::System::UInt32, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_RECREATETEXTURE_OFFSET))(this, AC56E011A0135032, FB92C05185E90572, FD3041836DF6D607);
		}

		::System::Void set_Downsample(::ChocDino::UIFX::Downsample E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::Downsample))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_SET_DOWNSAMPLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CreateShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_CREATESHADERS_OFFSET))(this);
		}

		::System::Void UpdateKernel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_UPDATEKERNEL_OFFSET))(this);
		}

		static ::System::Single GetWeight(::System::Int32 EFF1A49B2A0B062F, ::System::Single A8352F4408219487)
		{
			return ((::System::Single(*)(::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GETWEIGHT_OFFSET))(EFF1A49B2A0B062F, A8352F4408219487);
		}

		::System::Int32 GetDownsampleFactor()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_GETDOWNSAMPLEFACTOR_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* Process(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_PROCESS_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Void SetBlurSize(::System::Single E86A40FE966EB53A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_SETBLURSIZE_OFFSET))(this, E86A40FE966EB53A);
		}

		static ::System::UInt32 CreateTextureHash(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::UInt32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_CREATETEXTUREHASH_OFFSET))(A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Void set_BlurAxes2D(::ChocDino::UIFX::BlurAxes2D E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::BlurAxes2D))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_SET_BLURAXES2D_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FreeShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_FREESHADERS_OFFSET))(this);
		}

		::System::Void ForceDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_FORCEDIRTY_OFFSET))(this);
		}

		::System::Void FreeTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_FREETEXTURES_OFFSET))(this);
		}

		static ::UnityEngine::Material* CreateMaterialFromShader(::System::String* EEF172B140080CBD)
		{
			return ((::UnityEngine::Material*(*)(::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GAUSSIANBLURREFERENCE_CREATEMATERIALFROMSHADER_OFFSET))(EEF172B140080CBD);
		}
	};
}
