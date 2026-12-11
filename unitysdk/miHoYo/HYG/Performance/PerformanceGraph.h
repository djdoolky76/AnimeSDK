#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::Performance { class DialogEffectCfg; }
namespace miHoYo::HYG::Performance { class GraphCfg; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH_GETALLOWTYPE_OFFSET UNITYSDK_OFFSET(0x87563C0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH_GETCONTAINERTYPE_OFFSET UNITYSDK_OFFSET(0x8756310)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x87566C0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH_ISDECORATEDCASTKEY_OFFSET UNITYSDK_OFFSET(0x87565E0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0x8756990)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH___IFIXBASEPROXY_GETALLOWTYPE_OFFSET UNITYSDK_OFFSET(0x87563B0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH___IFIXBASEPROXY_GETCONTAINERTYPE_OFFSET UNITYSDK_OFFSET(0x8756540)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8756BB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceGraph_TypeDefinitionIndex = 19192;

	class PerformanceGraph
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* decoratedCastKeys; // 0x58
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* blackboardConfigs; // 0x60
		::miHoYo::HYG::PositionInfo* performRoot; // 0x68
		::System::String* AppendEntityDataPath; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* paramDic; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt64>* editorEntityCast; // 0x80
		::miHoYo::HYG::Performance::GraphCfg* graphCfg; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::DialogEffectCfg*>* effectDic; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* castDic; // 0x98
		::System::Boolean DeferLoadingMaskClose; // 0xA0
		::System::Boolean UseStagingDummy; // 0xA1
		::System::Boolean UseCustomGraphCfg; // 0xA2
		::System::Byte _padding0[0x1];
		::System::Single PostFinishBlackScreenDelay; // 0xA4
		::System::UInt32 graphCfgId; // 0xA8
		::System::Boolean ManualHideBlackScreen; // 0xAC
		::System::Boolean UseFakeAvatar; // 0xAD
		::System::Boolean SkipActorStandby; // 0xAE
		::System::Boolean overrideGraphCfg; // 0xAF
		::System::UInt32 StagingDummySceneId; // 0xB0
		::System::Byte _padding1[0x4];
		::System::UInt64 id; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH__CTOR_OFFSET))(this);
		}

		::System::Type* GetContainerType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH_GETCONTAINERTYPE_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* __iFixBaseProxy_GetAllowType()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH___IFIXBASEPROXY_GETALLOWTYPE_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* GetAllowType()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH_GETALLOWTYPE_OFFSET))(this);
		}

		::System::Type* __iFixBaseProxy_GetContainerType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH___IFIXBASEPROXY_GETCONTAINERTYPE_OFFSET))(this);
		}

		::System::Boolean IsDecoratedCastKey(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH_ISDECORATEDCASTKEY_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEGRAPH___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
