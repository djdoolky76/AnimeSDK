#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SceneChange/SceneChangeData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool { class SceneChangeConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xA5D2AE0)
#define MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA_FORMATAREAIDS_OFFSET UNITYSDK_OFFSET(0xA5D29F0)
#define MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA_GET_CATE_OFFSET UNITYSDK_OFFSET(0xA5D2E70)
#define MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA5D3080)
#define MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5D2F50)
#define MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D2EB0)
#define MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET UNITYSDK_OFFSET(0xA5D2EA0)
#define MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5D2E60)

namespace miHoYo::HYG::SceneChange
{
	inline static constexpr unsigned int MainCampEntityAppendData_TypeDefinitionIndex = 2710;

	class MainCampEntityAppendData : public ::miHoYo::HYG::SceneChange::SceneChangeData
	{
	public:
		::System::UInt32 guid; // 0x28
		::System::Boolean lockEntity; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::System::UInt32>* areaIdList; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* galaxyToAppendFileMap; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA__CTOR_OFFSET))(this);
		}

		::System::String* FormatAreaIds()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA_FORMATAREAIDS_OFFSET))(this);
		}

		::System::Void FillProtoDetail(::HYGProtoTool::SceneChangeConfig* B453D3B56609BEE5)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA_FILLPROTODETAIL_OFFSET))(this, B453D3B56609BEE5);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* get_Cate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA_GET_CATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_FillProtoDetail(::HYGProtoTool::SceneChangeConfig* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA___IFIXBASEPROXY_FILLPROTODETAIL_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENECHANGE_MAINCAMPENTITYAPPENDDATA_GET_DESC_OFFSET))(this);
		}
	};
}
