#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SceneChange/SceneChangeData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool { class SceneChangeConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xC828650)
#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_GET_CATE_OFFSET UNITYSDK_OFFSET(0xC828260)
#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC828A70)
#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC828430)
#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_ONAPPENDJSONFILECHANGED_OFFSET UNITYSDK_OFFSET(0xC8285A0)
#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_ONDYNAMICAPPENDJSONFILECHANGED_OFFSET UNITYSDK_OFFSET(0xC8282A0)
#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC828360)
#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xC828290)
#define MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC828350)

namespace miHoYo::HYG::SceneChange
{
	inline static constexpr unsigned int BuildingEntityAppendData_TypeDefinitionIndex = 14460;

	class BuildingEntityAppendData : public ::miHoYo::HYG::SceneChange::SceneChangeData
	{
	public:
		::System::UInt32 configId; // 0x28
		::System::UInt32 planeId; // 0x2C
		::System::String* appendJsonFile; // 0x30
		::System::String* dynamicAppendJsonFile; // 0x38
		::System::Boolean lockEntity; // 0x40
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::UInt32>* areaIdList; // 0x48
		::System::Collections::Generic::List_1<::System::Object*>* buildingEntities; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA__CTOR_OFFSET))(this);
		}

		::System::String* get_Cate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_GET_CATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_FillProtoDetail(::HYGProtoTool::SceneChangeConfig* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnDynamicAppendJsonFileChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_ONDYNAMICAPPENDJSONFILECHANGED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnAppendJsonFileChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_ONAPPENDJSONFILECHANGED_OFFSET))(this);
		}

		::System::Void FillProtoDetail(::HYGProtoTool::SceneChangeConfig* B453D3B56609BEE5)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_FILLPROTODETAIL_OFFSET))(this, B453D3B56609BEE5);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_BUILDINGENTITYAPPENDDATA_GET_DESC_OFFSET))(this);
		}
	};
}
