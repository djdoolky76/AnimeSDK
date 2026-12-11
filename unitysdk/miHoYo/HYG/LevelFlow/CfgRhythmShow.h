#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/CfgFlowActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class B0C15D335FC8D8ED;
class EADD547BFCB0537C;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC4AECA0)
#define MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC4AE910)
#define MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4AEE20)
#define MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC4AEAA0)
#define MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC4AEB80)
#define MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0xC4AEA30)
#define MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC4AEA20)
#define MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC4AEA80)
#define MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4AEE00)
#define MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC4AEE10)
#define MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC4AEA70)
#define MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW___N__0_OFFSET UNITYSDK_OFFSET(0xC4AEA90)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CfgRhythmShow_TypeDefinitionIndex = 13081;

	class CfgRhythmShow : public ::miHoYo::HYG::LevelFlow::CfgFlowActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* musicId; // 0x60
		::miHoYo::HYG::LevelFlow::CfgFlowActionBase* output; // 0x68
		::System::UInt64 npcPlatformEditorGuid; // 0x70
		::System::UInt64 player2PlatformEditorGuid; // 0x78
		::System::UInt64 player4PlatformEditorGuid; // 0x80
		::System::UInt64 player1PlatformEditorGuid; // 0x88
		::System::Int32 outputIndex; // 0x90
		::System::Byte _padding0[0x4];
		::System::UInt64 player3PlatformEditorGuid; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW_GETCHILDREN_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* __iFixBaseProxy_CreateRuntime(::EADD547BFCB0537C* BB578268137759BE)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW___N__0_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW_ONFROMJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW_ONTOJSON_OFFSET))(this);
		}

		::B0C15D335FC8D8ED* CreateRuntime(::EADD547BFCB0537C* F8485DE5DDA91C0A)
		{
			return ((::B0C15D335FC8D8ED*(*)(::PVOID, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW_CREATERUNTIME_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CFGRHYTHMSHOW_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
