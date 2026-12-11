#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseEntryOptionData.h"
#include "unitysdk/miHoYo/HYG/EGradeEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E0E82C252474EF87;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class OverrideStringParameter; }

#define MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD07C950)
#define MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xD07C860)
#define MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xD07C7B0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD07A990)
#define MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD07CAB0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA___IFIXBASEPROXY_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xD07CAA0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xD07CA90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphGradeEntry_GraphGradeEntryOptionData_TypeDefinitionIndex = 17101;

	class GraphGradeEntry_GraphGradeEntryOptionData : public ::miHoYo::HYG::BaseEntryOptionData
	{
	public:
		::miHoYo::HYG::EGradeEnum level; // 0x28
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* grades; // 0x30
		::miHoYo::HYG::OverrideStringParameter* ShaderKeyWord; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetStableId(::System::Int32& B9E75BAB144B30D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA_TRYGETSTABLEID_OFFSET))(this, B9E75BAB144B30D6);
		}

		::System::Void Override(::E0E82C252474EF87* B594B17403CE3324)
		{
			return ((::System::Void(*)(::PVOID, ::E0E82C252474EF87*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA_OVERRIDE_OFFSET))(this, B594B17403CE3324);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean __iFixBaseProxy_TryGetStableId(::System::Int32& BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Override(::E0E82C252474EF87* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::E0E82C252474EF87*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA___IFIXBASEPROXY_OVERRIDE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GRAPHGRADEENTRYOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
