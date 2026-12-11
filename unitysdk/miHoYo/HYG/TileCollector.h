#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Collector.h"

namespace Proto { class SceneUgcCompData; }

#define MIHOYO_HYG_TILECOLLECTOR_AFTERTRAVERSETILES_OFFSET UNITYSDK_OFFSET(0xD231AF0)
#define MIHOYO_HYG_TILECOLLECTOR_BEFORETRAVERSETILES_OFFSET UNITYSDK_OFFSET(0xD231E20)
#define MIHOYO_HYG_TILECOLLECTOR_ONBEGININCREMENTALCOLLECT_OFFSET UNITYSDK_OFFSET(0xD232210)
#define MIHOYO_HYG_TILECOLLECTOR_ONCOLLECTDATA_OFFSET UNITYSDK_OFFSET(0xD231180)
#define MIHOYO_HYG_TILECOLLECTOR_ONCOLLECTSTEP_OFFSET UNITYSDK_OFFSET(0xD231680)
#define MIHOYO_HYG_TILECOLLECTOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD231ED0)
#define MIHOYO_HYG_TILECOLLECTOR_ONENDINCREMENTALCOLLECT_OFFSET UNITYSDK_OFFSET(0xD231A40)
#define MIHOYO_HYG_TILECOLLECTOR_ONRESUME_OFFSET UNITYSDK_OFFSET(0xD231B90)
#define MIHOYO_HYG_TILECOLLECTOR_ONSUSPEND_OFFSET UNITYSDK_OFFSET(0xD232010)
#define MIHOYO_HYG_TILECOLLECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD232380)
#define MIHOYO_HYG_TILECOLLECTOR___IFIXBASEPROXY_ONBEGININCREMENTALCOLLECT_OFFSET UNITYSDK_OFFSET(0xD231EC0)
#define MIHOYO_HYG_TILECOLLECTOR___IFIXBASEPROXY_ONCOLLECTSTEP_OFFSET UNITYSDK_OFFSET(0xD231170)
#define MIHOYO_HYG_TILECOLLECTOR___IFIXBASEPROXY_ONENDINCREMENTALCOLLECT_OFFSET UNITYSDK_OFFSET(0xD231160)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TileCollector_TypeDefinitionIndex = 17708;

	class TileCollector : public ::miHoYo::HYG::Collector
	{
	public:
		::Proto::SceneUgcCompData* curSceneUGCData; // 0x20
		::System::Int32 _gridHeight; // 0x28
		::System::Boolean collectWhenGridCtrlReady; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 _gridWidth; // 0x30
		::System::UInt32 curSceneResConfigId; // 0x34
		::System::UInt32 curSceneConfigId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILECOLLECTOR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEndIncrementalCollect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILECOLLECTOR___IFIXBASEPROXY_ONENDINCREMENTALCOLLECT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnCollectStep(::System::Int32 BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILECOLLECTOR___IFIXBASEPROXY_ONCOLLECTSTEP_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnCollectData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILECOLLECTOR_ONCOLLECTDATA_OFFSET))(this);
		}

		::System::Void OnCollectStep(::System::Int32 F578C3C15D33EE10, ::System::Int32 F751AC31F4420ECA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILECOLLECTOR_ONCOLLECTSTEP_OFFSET))(this, F578C3C15D33EE10, F751AC31F4420ECA);
		}

		::System::Void OnEndIncrementalCollect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILECOLLECTOR_ONENDINCREMENTALCOLLECT_OFFSET))(this);
		}

		::System::Void AfterTraverseTiles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILECOLLECTOR_AFTERTRAVERSETILES_OFFSET))(this);
		}

		::System::Void OnResume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILECOLLECTOR_ONRESUME_OFFSET))(this);
		}

		::System::Void BeforeTraverseTiles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILECOLLECTOR_BEFORETRAVERSETILES_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBeginIncrementalCollect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILECOLLECTOR___IFIXBASEPROXY_ONBEGININCREMENTALCOLLECT_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILECOLLECTOR_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnSuspend()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILECOLLECTOR_ONSUSPEND_OFFSET))(this);
		}

		::System::Void OnBeginIncrementalCollect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILECOLLECTOR_ONBEGININCREMENTALCOLLECT_OFFSET))(this);
		}
	};
}
