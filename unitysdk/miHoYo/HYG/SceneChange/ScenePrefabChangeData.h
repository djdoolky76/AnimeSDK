#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SceneChange/SceneChangeData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool { class SceneChangeConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xCEF4B40)
#define MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA_GET_CATE_OFFSET UNITYSDK_OFFSET(0xCEF4B10)
#define MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xCEF4C80)
#define MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEF4970)
#define MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCEF4AC0)
#define MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xCEF4D60)
#define MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEF4D70)

namespace miHoYo::HYG::SceneChange
{
	inline static constexpr unsigned int ScenePrefabChangeData_TypeDefinitionIndex = 16737;

	class ScenePrefabChangeData : public ::miHoYo::HYG::SceneChange::SceneChangeData
	{
	public:
		::System::Boolean applyScenePrefabChange; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 decorateId; // 0x2C
		::System::String* newDecoratePrefabAsset; // 0x30
		::System::Boolean overrideLucaHeartEffects; // 0x38
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::UInt32>* lucaHeartIds; // 0x40
		::System::Boolean endAISession; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Cate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA_GET_CATE_OFFSET))(this);
		}

		::System::Void FillProtoDetail(::HYGProtoTool::SceneChangeConfig* B453D3B56609BEE5)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA_FILLPROTODETAIL_OFFSET))(this, B453D3B56609BEE5);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA_GET_DESC_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_FillProtoDetail(::HYGProtoTool::SceneChangeConfig* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENEPREFABCHANGEDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
