#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EGradeEnum.h"
#include "unitysdk/miHoYo/HYG/GraphGradeEntry_EVolatileGradeResolvePolicy.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GRAPHGRADEENTRY_GRADERULESETS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD07CC00)
#define MIHOYO_HYG_GRAPHGRADEENTRY_GRADERULESETS__CTOR_OFFSET UNITYSDK_OFFSET(0xD07A6F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphGradeEntry_GradeRuleSets_TypeDefinitionIndex = 17105;

	class GraphGradeEntry_GradeRuleSets : public ::System::Object
	{
	public:
		::miHoYo::HYG::EGradeEnum fallbackLevel; // 0x10
		::miHoYo::HYG::GraphGradeEntry_EVolatileGradeResolvePolicy policy; // 0x14
		::System::Collections::Generic::List_1<::System::Object*>* rules; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GRADERULESETS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_GRADERULESETS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
