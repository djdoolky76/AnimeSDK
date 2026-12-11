#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_HYGPROTOTOOL_CREATEENTITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B90370)
#define MIHOYO_HYG_HYGPROTOTOOL_CREATEENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x8B904B0)
#define MIHOYO_HYG_HYGPROTOTOOL_CREATEENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B904C0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int CreateEntity_TypeDefinitionIndex = 20681;

	class CreateEntity : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Int32 gadget_state; // 0x10
		::System::UInt32 itemId; // 0x14
		::UnityEngine::Vector3 rot; // 0x18
		::System::Boolean ignore_instance_id; // 0x24
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 pos; // 0x28
		::System::Int32 sceneId; // 0x34
		::System::UInt64 editor_guid; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_CREATEENTITY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_CREATEENTITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_CREATEENTITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
