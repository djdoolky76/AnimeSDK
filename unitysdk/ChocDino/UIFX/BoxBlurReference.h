#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/BlurAxes2D.h"
#include "unitysdk/ChocDino/UIFX/Downsample.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }

#define CHOCDINO_UIFX_BOXBLURREFERENCE_ADJUSTBOUNDSSIZE_OFFSET UNITYSDK_OFFSET(0xD8042F0)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_CREATEMATERIALFROMSHADER_OFFSET UNITYSDK_OFFSET(0xD821DF0)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_CREATESHADERS_OFFSET UNITYSDK_OFFSET(0xD821E90)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_CREATETEXTUREHASH_OFFSET UNITYSDK_OFFSET(0xD821610)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_FORCEDIRTY_OFFSET UNITYSDK_OFFSET(0xD821F60)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_FREERESOURCES_OFFSET UNITYSDK_OFFSET(0xD7EE890)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_FREESHADERS_OFFSET UNITYSDK_OFFSET(0xD8215F0)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_FREETEXTURES_OFFSET UNITYSDK_OFFSET(0xD821630)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_GETDOWNSAMPLEFACTOR_OFFSET UNITYSDK_OFFSET(0xD8214B0)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_GETSCALEDRADIUS_OFFSET UNITYSDK_OFFSET(0xD821420)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_GET_BLURAXES2D_OFFSET UNITYSDK_OFFSET(0xD821620)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_GET_DOWNSAMPLE_OFFSET UNITYSDK_OFFSET(0xD821F80)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_GET_ITERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD821600)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_PROCESS_OFFSET UNITYSDK_OFFSET(0xD8044F0)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_RECREATETEXTURE_OFFSET UNITYSDK_OFFSET(0xD821A50)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_SETBLURSIZE_OFFSET UNITYSDK_OFFSET(0xD803FA0)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_SETUPRESOURCES_OFFSET UNITYSDK_OFFSET(0xD821710)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_SET_BLURAXES2D_OFFSET UNITYSDK_OFFSET(0xD821F70)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_SET_DOWNSAMPLE_OFFSET UNITYSDK_OFFSET(0xD803F90)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_SET_ITERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD7EEE20)
#define CHOCDINO_UIFX_BOXBLURREFERENCE_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xD8214F0)
#define CHOCDINO_UIFX_BOXBLURREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7E0680)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BoxBlurReference_TypeDefinitionIndex = 57962;

	class BoxBlurReference : public ::System::Object
	{
	public:
		::UnityEngine::RenderTexture* _rtBlurV; // 0x10
		::UnityEngine::RenderTexture* _sourceTexture; // 0x18
		::UnityEngine::RenderTexture* _rtBlurH; // 0x20
		::UnityEngine::Material* _material; // 0x28
		::System::Int32 _iterationCount; // 0x30
		::ChocDino::UIFX::BlurAxes2D _blurAxes2D; // 0x34
		::ChocDino::UIFX::Downsample _downSample; // 0x38
		::System::Boolean _materialDirty; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Single _blurSize; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE__CTOR_OFFSET))(this);
		}

		::System::Void AdjustBoundsSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_ADJUSTBOUNDSSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::System::Void UpdateMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_UPDATEMATERIAL_OFFSET))(this);
		}

		::System::Single GetScaledRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_GETSCALEDRADIUS_OFFSET))(this);
		}

		::System::Void FreeShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_FREESHADERS_OFFSET))(this);
		}

		::System::Int32 get_IterationCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_GET_ITERATIONCOUNT_OFFSET))(this);
		}

		static ::System::UInt32 CreateTextureHash(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::UInt32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_CREATETEXTUREHASH_OFFSET))(A3E33A54D93E6797, FD358CE667466C93);
		}

		::ChocDino::UIFX::BlurAxes2D get_BlurAxes2D()
		{
			return ((::ChocDino::UIFX::BlurAxes2D(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_GET_BLURAXES2D_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* Process(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_PROCESS_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Void RecreateTexture(::UnityEngine::RenderTexture*& AC56E011A0135032, ::System::UInt32 FB92C05185E90572, ::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*&, ::System::UInt32, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_RECREATETEXTURE_OFFSET))(this, AC56E011A0135032, FB92C05185E90572, FD3041836DF6D607);
		}

		static ::UnityEngine::Material* CreateMaterialFromShader(::System::String* EEF172B140080CBD)
		{
			return ((::UnityEngine::Material*(*)(::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_CREATEMATERIALFROMSHADER_OFFSET))(EEF172B140080CBD);
		}

		::System::Void FreeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_FREERESOURCES_OFFSET))(this);
		}

		::System::Void set_Downsample(::ChocDino::UIFX::Downsample E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::Downsample))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_SET_DOWNSAMPLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupResources(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_SETUPRESOURCES_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Void SetBlurSize(::System::Single E86A40FE966EB53A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_SETBLURSIZE_OFFSET))(this, E86A40FE966EB53A);
		}

		::System::Void set_IterationCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_SET_ITERATIONCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetDownsampleFactor()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_GETDOWNSAMPLEFACTOR_OFFSET))(this);
		}

		::System::Void ForceDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_FORCEDIRTY_OFFSET))(this);
		}

		::System::Void set_BlurAxes2D(::ChocDino::UIFX::BlurAxes2D E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::BlurAxes2D))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_SET_BLURAXES2D_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CreateShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_CREATESHADERS_OFFSET))(this);
		}

		::System::Void FreeTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_FREETEXTURES_OFFSET))(this);
		}

		::ChocDino::UIFX::Downsample get_Downsample()
		{
			return ((::ChocDino::UIFX::Downsample(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BOXBLURREFERENCE_GET_DOWNSAMPLE_OFFSET))(this);
		}
	};
}
