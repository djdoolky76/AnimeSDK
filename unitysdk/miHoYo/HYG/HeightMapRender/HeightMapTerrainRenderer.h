#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Material; }
namespace miHoYo::HYG { class HeightMapTerrainDataSet; }

#define MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINRENDERER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xA994640)
#define MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINRENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA994290)
#define MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINRENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA9943F0)
#define MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINRENDERER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xA994650)
#define MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0xA994270)

namespace miHoYo::HYG::HeightMapRender
{
	inline static constexpr unsigned int HeightMapTerrainRenderer_TypeDefinitionIndex = 371;

	class HeightMapTerrainRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::HeightMapRender::HeightMapTerrainRenderer** StaticGet__Instance_k__BackingField()
		{
			return (::miHoYo::HYG::HeightMapRender::HeightMapTerrainRenderer**)Il2CppClass::FromTypeDefinitionIndex(HeightMapTerrainRenderer_TypeDefinitionIndex)->GetStaticField(0xADB8, 2);
		}
		::miHoYo::HYG::HeightMapTerrainDataSet* terrainDataSet; // 0x20
		::UnityEngine::Material* terrainMaterial; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINRENDERER__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINRENDERER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINRENDERER_ONENABLE_OFFSET))(this);
		}

		static ::miHoYo::HYG::HeightMapRender::HeightMapTerrainRenderer* get_Instance()
		{
			return ((::miHoYo::HYG::HeightMapRender::HeightMapTerrainRenderer*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINRENDERER_GET_INSTANCE_OFFSET))();
		}

		static ::System::Void set_Instance(::miHoYo::HYG::HeightMapRender::HeightMapTerrainRenderer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::HeightMapRender::HeightMapTerrainRenderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HEIGHTMAPRENDER_HEIGHTMAPTERRAINRENDERER_SET_INSTANCE_OFFSET))(E195662459BB85EA);
		}
	};
}
