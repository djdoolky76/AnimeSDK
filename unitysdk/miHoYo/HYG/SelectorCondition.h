#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_SELECTORCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCFAAB90)
#define MIHOYO_HYG_SELECTORCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xCFAAB80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SelectorCondition_TypeDefinitionIndex = 17042;

	class SelectorCondition : public ::System::Object
	{
	public:
		::System::String* desc; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTORCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELECTORCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
