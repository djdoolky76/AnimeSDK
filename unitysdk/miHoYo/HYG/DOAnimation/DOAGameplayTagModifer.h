#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_DOANIMATION_DOAGAMEPLAYTAGMODIFER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9E9E80)
#define MIHOYO_HYG_DOANIMATION_DOAGAMEPLAYTAGMODIFER__CTOR_OFFSET UNITYSDK_OFFSET(0xB9E9E20)
#define MIHOYO_HYG_DOANIMATION_DOAGAMEPLAYTAGMODIFER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9E9E70)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAGameplayTagModifer_TypeDefinitionIndex = 1112;

	class DOAGameplayTagModifer : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* tag; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAGAMEPLAYTAGMODIFER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAGAMEPLAYTAGMODIFER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAGAMEPLAYTAGMODIFER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
