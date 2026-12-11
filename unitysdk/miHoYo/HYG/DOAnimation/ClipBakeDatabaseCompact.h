#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_DOANIMATION_CLIPBAKEDATABASECOMPACT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF27950)
#define MIHOYO_HYG_DOANIMATION_CLIPBAKEDATABASECOMPACT__CTOR_OFFSET UNITYSDK_OFFSET(0xBF27AD0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int ClipBakeDatabaseCompact_TypeDefinitionIndex = 11140;

	class ClipBakeDatabaseCompact : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* pathPool; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* typePool; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* namePool; // 0x20
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>* bindingPool; // 0x28
		::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>* bindingSets; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* clips; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_CLIPBAKEDATABASECOMPACT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_CLIPBAKEDATABASECOMPACT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
