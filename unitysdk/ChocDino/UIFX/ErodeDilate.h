#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/DistanceShape.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }

#define CHOCDINO_UIFX_ERODEDILATE_ADJUSTBOUNDSSIZE_OFFSET UNITYSDK_OFFSET(0xD7DF1B0)
#define CHOCDINO_UIFX_ERODEDILATE_CREATEMATERIALFROMSHADER_OFFSET UNITYSDK_OFFSET(0xD7DF1F0)
#define CHOCDINO_UIFX_ERODEDILATE_CREATESHADERS_OFFSET UNITYSDK_OFFSET(0xD7DF4D0)
#define CHOCDINO_UIFX_ERODEDILATE_CREATETEXTUREHASH_OFFSET UNITYSDK_OFFSET(0xD7DF4B0)
#define CHOCDINO_UIFX_ERODEDILATE_CREATETEXTURES_OFFSET UNITYSDK_OFFSET(0xD7DF290)
#define CHOCDINO_UIFX_ERODEDILATE_DOPASS_OFFSET UNITYSDK_OFFSET(0xD7DEE40)
#define CHOCDINO_UIFX_ERODEDILATE_FORCEDIRTY_OFFSET UNITYSDK_OFFSET(0xD7DF1A0)
#define CHOCDINO_UIFX_ERODEDILATE_FREERESOURCES_OFFSET UNITYSDK_OFFSET(0xD7DF470)
#define CHOCDINO_UIFX_ERODEDILATE_FREESHADERS_OFFSET UNITYSDK_OFFSET(0xD7DF4A0)
#define CHOCDINO_UIFX_ERODEDILATE_FREETEXTURES_OFFSET UNITYSDK_OFFSET(0xD7DE920)
#define CHOCDINO_UIFX_ERODEDILATE_GET_ALPHAONLY_OFFSET UNITYSDK_OFFSET(0xD7DF3F0)
#define CHOCDINO_UIFX_ERODEDILATE_GET_DILATESIZE_OFFSET UNITYSDK_OFFSET(0xD7DE220)
#define CHOCDINO_UIFX_ERODEDILATE_GET_DISTANCESHAPE_OFFSET UNITYSDK_OFFSET(0xD7DE170)
#define CHOCDINO_UIFX_ERODEDILATE_GET_ERODESIZE_OFFSET UNITYSDK_OFFSET(0xD7DE190)
#define CHOCDINO_UIFX_ERODEDILATE_GET_OUTPUTTEXTURE_OFFSET UNITYSDK_OFFSET(0xD7DF5A0)
#define CHOCDINO_UIFX_ERODEDILATE_GET_USEMULTIPASSOPTIMISATION_OFFSET UNITYSDK_OFFSET(0xD7DE210)
#define CHOCDINO_UIFX_ERODEDILATE_PROCESS_OFFSET UNITYSDK_OFFSET(0xD7DE500)
#define CHOCDINO_UIFX_ERODEDILATE_SETUPRESOURCES_OFFSET UNITYSDK_OFFSET(0xD7DEA10)
#define CHOCDINO_UIFX_ERODEDILATE_SET_ALPHAONLY_OFFSET UNITYSDK_OFFSET(0xD7DF400)
#define CHOCDINO_UIFX_ERODEDILATE_SET_DILATESIZE_OFFSET UNITYSDK_OFFSET(0xD7DE230)
#define CHOCDINO_UIFX_ERODEDILATE_SET_DISTANCESHAPE_OFFSET UNITYSDK_OFFSET(0xD7DF370)
#define CHOCDINO_UIFX_ERODEDILATE_SET_ERODESIZE_OFFSET UNITYSDK_OFFSET(0xD7DE480)
#define CHOCDINO_UIFX_ERODEDILATE_SET_USEMULTIPASSOPTIMISATION_OFFSET UNITYSDK_OFFSET(0xD7DE1A0)
#define CHOCDINO_UIFX_ERODEDILATE_UPDATEMATERIALS_OFFSET UNITYSDK_OFFSET(0xD7DE2B0)
#define CHOCDINO_UIFX_ERODEDILATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7DE180)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int ErodeDilate_TypeDefinitionIndex = 57811;

	class ErodeDilate : public ::System::Object
	{
	public:
		// static const ::System::String* ShaderId; // 0x0
		::UnityEngine::RenderTexture* _rtResult; // 0x10
		::UnityEngine::RenderTexture* _rtResult2; // 0x18
		::UnityEngine::RenderTexture* _output; // 0x20
		::UnityEngine::Material* _material; // 0x28
		::UnityEngine::RenderTexture* _sourceTexture; // 0x30
		::System::Boolean _materialsDirty; // 0x38
		::System::Boolean _alphaOnly; // 0x39
		::System::Boolean _useMultiPassOptimisation; // 0x3A
		::System::Byte _padding0[0x1];
		::System::UInt32 _currentTextureHash; // 0x3C
		::System::Single _dilateSize; // 0x40
		::System::Single _erodeSize; // 0x44
		::ChocDino::UIFX::DistanceShape _distanceShape; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE__CTOR_OFFSET))(this);
		}

		::ChocDino::UIFX::DistanceShape get_DistanceShape()
		{
			return ((::ChocDino::UIFX::DistanceShape(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_GET_DISTANCESHAPE_OFFSET))(this);
		}

		::System::Single get_ErodeSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_GET_ERODESIZE_OFFSET))(this);
		}

		::System::Void set_UseMultiPassOptimisation(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_SET_USEMULTIPASSOPTIMISATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseMultiPassOptimisation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_GET_USEMULTIPASSOPTIMISATION_OFFSET))(this);
		}

		::System::Single get_DilateSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_GET_DILATESIZE_OFFSET))(this);
		}

		::System::Void set_DilateSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_SET_DILATESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_UPDATEMATERIALS_OFFSET))(this);
		}

		::System::Void set_ErodeSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_SET_ERODESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RenderTexture* Process(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_PROCESS_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Void ForceDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_FORCEDIRTY_OFFSET))(this);
		}

		::System::Void AdjustBoundsSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_ADJUSTBOUNDSSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		static ::UnityEngine::Material* CreateMaterialFromShader(::System::String* EEF172B140080CBD)
		{
			return ((::UnityEngine::Material*(*)(::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_CREATEMATERIALFROMSHADER_OFFSET))(EEF172B140080CBD);
		}

		::System::Void CreateTextures(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_CREATETEXTURES_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Void set_DistanceShape(::ChocDino::UIFX::DistanceShape E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::DistanceShape))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_SET_DISTANCESHAPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AlphaOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_GET_ALPHAONLY_OFFSET))(this);
		}

		::System::Void set_AlphaOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_SET_ALPHAONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FreeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_FREERESOURCES_OFFSET))(this);
		}

		static ::System::UInt32 CreateTextureHash(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Boolean A3F022AA69097D53, ::System::Boolean A6EC2D106EA7920D)
		{
			return ((::System::UInt32(*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_CREATETEXTUREHASH_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, A3F022AA69097D53, A6EC2D106EA7920D);
		}

		::System::Void CreateShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_CREATESHADERS_OFFSET))(this);
		}

		::System::Void FreeShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_FREESHADERS_OFFSET))(this);
		}

		::System::Void DoPass(::System::Single AA6B03784BDB7068, ::System::Single AC5D29CF88E6F8A4, ::UnityEngine::RenderTexture* FB7E3A88246FD4A5, ::UnityEngine::RenderTexture* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_DOPASS_OFFSET))(this, AA6B03784BDB7068, AC5D29CF88E6F8A4, FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}

		::UnityEngine::RenderTexture* get_OutputTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_GET_OUTPUTTEXTURE_OFFSET))(this);
		}

		::System::Void SetupResources(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_SETUPRESOURCES_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Void FreeTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_ERODEDILATE_FREETEXTURES_OFFSET))(this);
		}
	};
}
