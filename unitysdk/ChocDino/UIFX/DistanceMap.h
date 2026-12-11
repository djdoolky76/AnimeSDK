#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/DistanceMapResult.h"
#include "unitysdk/ChocDino/UIFX/DistanceShape.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }

#define CHOCDINO_UIFX_DISTANCEMAP_CREATEMATERIALFROMSHADER_OFFSET UNITYSDK_OFFSET(0xD8182B0)
#define CHOCDINO_UIFX_DISTANCEMAP_CREATESHADERS_OFFSET UNITYSDK_OFFSET(0xD818200)
#define CHOCDINO_UIFX_DISTANCEMAP_CREATETEXTURES_OFFSET UNITYSDK_OFFSET(0xD818360)
#define CHOCDINO_UIFX_DISTANCEMAP_FORCEDIRTY_OFFSET UNITYSDK_OFFSET(0xD8181E0)
#define CHOCDINO_UIFX_DISTANCEMAP_FREERESOURCES_OFFSET UNITYSDK_OFFSET(0xD7E2210)
#define CHOCDINO_UIFX_DISTANCEMAP_FREESHADERS_OFFSET UNITYSDK_OFFSET(0xD8181F0)
#define CHOCDINO_UIFX_DISTANCEMAP_FREETEXTURES_OFFSET UNITYSDK_OFFSET(0xD7FA730)
#define CHOCDINO_UIFX_DISTANCEMAP_GETOUTPUTTEXTURE_OFFSET UNITYSDK_OFFSET(0xD8175C0)
#define CHOCDINO_UIFX_DISTANCEMAP_GETTEMPJUMPFLOODTEXTURE_OFFSET UNITYSDK_OFFSET(0xD817C10)
#define CHOCDINO_UIFX_DISTANCEMAP_GET_DISTANCESHAPE_OFFSET UNITYSDK_OFFSET(0xD818400)
#define CHOCDINO_UIFX_DISTANCEMAP_GET_MAXDISTANCE_OFFSET UNITYSDK_OFFSET(0xD8181D0)
#define CHOCDINO_UIFX_DISTANCEMAP_GET_RESULT_OFFSET UNITYSDK_OFFSET(0xD818350)
#define CHOCDINO_UIFX_DISTANCEMAP_ISMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0xD8183F0)
#define CHOCDINO_UIFX_DISTANCEMAP_PROCESSJUMPFLOOD_OFFSET UNITYSDK_OFFSET(0xD817D70)
#define CHOCDINO_UIFX_DISTANCEMAP_PROCESSPRIME_OFFSET UNITYSDK_OFFSET(0xD817CE0)
#define CHOCDINO_UIFX_DISTANCEMAP_PROCESSRESOLVEDISTANCESDF_OFFSET UNITYSDK_OFFSET(0xD8180F0)
#define CHOCDINO_UIFX_DISTANCEMAP_PROCESSRESOLVEDISTANCE_OFFSET UNITYSDK_OFFSET(0xD818060)
#define CHOCDINO_UIFX_DISTANCEMAP_PROCESS_OFFSET UNITYSDK_OFFSET(0xD7E42A0)
#define CHOCDINO_UIFX_DISTANCEMAP_SETUPRESOURCES_OFFSET UNITYSDK_OFFSET(0xD8175D0)
#define CHOCDINO_UIFX_DISTANCEMAP_SET_DISTANCESHAPE_OFFSET UNITYSDK_OFFSET(0xD7E25E0)
#define CHOCDINO_UIFX_DISTANCEMAP_SET_MAXDISTANCE_OFFSET UNITYSDK_OFFSET(0xD7E2640)
#define CHOCDINO_UIFX_DISTANCEMAP_SET_RESULT_OFFSET UNITYSDK_OFFSET(0xD7E26B0)
#define CHOCDINO_UIFX_DISTANCEMAP_UPDATEMATERIALS_OFFSET UNITYSDK_OFFSET(0xD817A90)
#define CHOCDINO_UIFX_DISTANCEMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xD7E06A0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int DistanceMap_TypeDefinitionIndex = 57938;

	class DistanceMap : public ::System::Object
	{
	public:
		// static const ::System::String* ShaderId; // 0x0
		::UnityEngine::Material* _material; // 0x10
		::UnityEngine::RenderTexture* _outputTexture; // 0x18
		::UnityEngine::RenderTexture* _rtDistance; // 0x20
		::UnityEngine::RenderTexture* _sourceTexture; // 0x28
		::System::Boolean _materialsDirty; // 0x30
		::System::Byte _padding0[0x3];
		::ChocDino::UIFX::DistanceShape _distanceShape; // 0x34
		::UnityEngine::RenderTextureFormat _formatRedGreen; // 0x38
		::System::Int32 _maxDistance; // 0x3C
		::ChocDino::UIFX::DistanceMapResult _resultType; // 0x40
		::UnityEngine::RenderTextureFormat _formatRed; // 0x44
		::System::Int32 _downSample; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP__CTOR_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* GetOutputTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_GETOUTPUTTEXTURE_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* Process(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_PROCESS_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Void ProcessResolveDistanceSDF(::UnityEngine::RenderTexture* E51DC9F1BC6C169E, ::UnityEngine::RenderTexture* F172D9D4AC3C21B5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_PROCESSRESOLVEDISTANCESDF_OFFSET))(this, E51DC9F1BC6C169E, F172D9D4AC3C21B5);
		}

		::System::Int32 get_MaxDistance()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_GET_MAXDISTANCE_OFFSET))(this);
		}

		::System::Void set_DistanceShape(::ChocDino::UIFX::DistanceShape E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::DistanceShape))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_SET_DISTANCESHAPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ForceDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_FORCEDIRTY_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* ProcessJumpFlood(::UnityEngine::RenderTexture* FC64AFDF08563402, ::UnityEngine::RenderTexture* E9CAC90643D85803, ::UnityEngine::RenderTexture* BB320C73715BCB0F)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_PROCESSJUMPFLOOD_OFFSET))(this, FC64AFDF08563402, E9CAC90643D85803, BB320C73715BCB0F);
		}

		::System::Void FreeShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_FREESHADERS_OFFSET))(this);
		}

		::System::Void set_Result(::ChocDino::UIFX::DistanceMapResult E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::DistanceMapResult))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_SET_RESULT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RenderTexture* GetTempJumpFloodTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_GETTEMPJUMPFLOODTEXTURE_OFFSET))(this);
		}

		::System::Void set_MaxDistance(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_SET_MAXDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CreateShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_CREATESHADERS_OFFSET))(this);
		}

		::System::Void ProcessResolveDistance(::UnityEngine::RenderTexture* F8812118632C14AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_PROCESSRESOLVEDISTANCE_OFFSET))(this, F8812118632C14AB);
		}

		::ChocDino::UIFX::DistanceMapResult get_Result()
		{
			return ((::ChocDino::UIFX::DistanceMapResult(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_GET_RESULT_OFFSET))(this);
		}

		::System::Void CreateTextures(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_CREATETEXTURES_OFFSET))(this, FD3041836DF6D607);
		}

		static ::UnityEngine::Material* CreateMaterialFromShader(::System::String* EEF172B140080CBD)
		{
			return ((::UnityEngine::Material*(*)(::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_CREATEMATERIALFROMSHADER_OFFSET))(EEF172B140080CBD);
		}

		::System::Void UpdateMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_UPDATEMATERIALS_OFFSET))(this);
		}

		::System::Void FreeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_FREERESOURCES_OFFSET))(this);
		}

		::System::Void SetupResources(::UnityEngine::RenderTexture* FD3041836DF6D607)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_SETUPRESOURCES_OFFSET))(this, FD3041836DF6D607);
		}

		::System::Boolean IsMaterialDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_ISMATERIALDIRTY_OFFSET))(this);
		}

		::System::Void ProcessPrime(::System::Boolean A5A64F093AC16591, ::UnityEngine::RenderTexture* B2E5972C0B274DEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_PROCESSPRIME_OFFSET))(this, A5A64F093AC16591, B2E5972C0B274DEE);
		}

		::ChocDino::UIFX::DistanceShape get_DistanceShape()
		{
			return ((::ChocDino::UIFX::DistanceShape(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_GET_DISTANCESHAPE_OFFSET))(this);
		}

		::System::Void FreeTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_FREETEXTURES_OFFSET))(this);
		}
	};
}
