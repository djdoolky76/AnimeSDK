#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_DOANIMATION_MDBPARTOPTION_COPY_OFFSET UNITYSDK_OFFSET(0xAC5DD30)
#define MIHOYO_HYG_DOANIMATION_MDBPARTOPTION_GET_HASANY_OFFSET UNITYSDK_OFFSET(0xAC5DC10)
#define MIHOYO_HYG_DOANIMATION_MDBPARTOPTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC5DC30)
#define MIHOYO_HYG_DOANIMATION_MDBPARTOPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xAC5DBC0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int MdbPartOption_TypeDefinitionIndex = 4681;

	class MdbPartOption : public ::System::Object
	{
	public:
		::System::Boolean disableAll; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::UInt32>* ids; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MDBPARTOPTION__CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasAny()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MDBPARTOPTION_GET_HASANY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MDBPARTOPTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::DOAnimation::MdbPartOption* Copy()
		{
			return ((::miHoYo::HYG::DOAnimation::MdbPartOption*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MDBPARTOPTION_COPY_OFFSET))(this);
		}
	};
}
