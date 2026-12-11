#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class IConditionDesc; }

#define MIHOYO_HYG_CONDITIONDESCOMPOSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA819250)
#define MIHOYO_HYG_CONDITIONDESCOMPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xA819330)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConditionDesComposition_TypeDefinitionIndex = 3109;

	class ConditionDesComposition : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::IConditionDesc*>* descriptions; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONDESCOMPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONDESCOMPOSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
