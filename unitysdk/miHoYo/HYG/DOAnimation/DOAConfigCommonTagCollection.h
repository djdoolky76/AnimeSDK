#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOAConfigCommonTag; }

#define MIHOYO_HYG_DOANIMATION_DOACONFIGCOMMONTAGCOLLECTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F4D5B0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGCOMMONTAGCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4D520)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAConfigCommonTagCollection_TypeDefinitionIndex = 23480;

	class DOAConfigCommonTagCollection : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAConfigCommonTag*>* tags; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGCOMMONTAGCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGCOMMONTAGCOLLECTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
