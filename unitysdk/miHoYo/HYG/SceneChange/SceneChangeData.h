#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool { class SceneChangeConfig; }
namespace System { class String; }

#define MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xAA85E50)
#define MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_GETDESC_OFFSET UNITYSDK_OFFSET(0xAA85AB0)
#define MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_GET_CATE_OFFSET UNITYSDK_OFFSET(0xAA85A50)
#define MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xAA85A80)
#define MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_GET_KEY_OFFSET UNITYSDK_OFFSET(0xAA85E30)
#define MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA85D20)
#define MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_NORMALIZEAPPENDJSONFILEVALUE_OFFSET UNITYSDK_OFFSET(0xAA85EF0)
#define MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_ONSCENEIDCHANGED_OFFSET UNITYSDK_OFFSET(0xAA85940)
#define MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_TOPROTO_OFFSET UNITYSDK_OFFSET(0xAA85BF0)
#define MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAA85FB0)

namespace miHoYo::HYG::SceneChange
{
	inline static constexpr unsigned int SceneChangeData_TypeDefinitionIndex = 3947;

	class SceneChangeData : public ::System::Object
	{
	public:
		// static const ::System::String* AppendJsonSourceRoot; // 0x0
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* desc; // 0x18
		::System::UInt32 sceneId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA__CTOR_OFFSET))(this);
		}

		::System::Void OnSceneIdChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_ONSCENEIDCHANGED_OFFSET))(this);
		}

		::System::String* get_Cate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_GET_CATE_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_GET_DESC_OFFSET))(this);
		}

		::System::String* GetDesc(::System::String* B3833554704017BC)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_GETDESC_OFFSET))(this, B3833554704017BC);
		}

		::HYGProtoTool::SceneChangeConfig* ToProto()
		{
			return ((::HYGProtoTool::SceneChangeConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_TOPROTO_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_GET_KEY_OFFSET))(this);
		}

		::System::Void FillProtoDetail(::HYGProtoTool::SceneChangeConfig* B453D3B56609BEE5)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_FILLPROTODETAIL_OFFSET))(this, B453D3B56609BEE5);
		}

		static ::System::String* NormalizeAppendJsonFileValue(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_SCENECHANGEDATA_NORMALIZEAPPENDJSONFILEVALUE_OFFSET))(F3750C4E81B54C2E);
		}
	};
}
