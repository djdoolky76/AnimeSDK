#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_DOANIMATION_DOAMDBSTATEGROUP_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA177F90)
#define MIHOYO_HYG_DOANIMATION_DOAMDBSTATEGROUP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA177FA0)
#define MIHOYO_HYG_DOANIMATION_DOAMDBSTATEGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xA177F00)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAMdbStateGroup_TypeDefinitionIndex = 23985;

	class DOAMdbStateGroup : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* clips; // 0x10
		::System::String* name; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMDBSTATEGROUP__CTOR_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMDBSTATEGROUP_GET_KEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAMDBSTATEGROUP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
