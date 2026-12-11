#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0xBBE1C80)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION_CONTAINS_OFFSET UNITYSDK_OFFSET(0xBBE1BB0)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xBBE1E10)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION_GET_VALUES_OFFSET UNITYSDK_OFFSET(0xBBE19C0)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBE1AD0)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION_REMOVEAT_OFFSET UNITYSDK_OFFSET(0xBBE19E0)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xBBE1E20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReactionHoldableSourceItemIdCollection_TypeDefinitionIndex = 10296;

	class ReactionHoldableSourceItemIdCollection : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* ids; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_Values()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION_GET_VALUES_OFFSET))(this);
		}

		::System::Void RemoveAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION_REMOVEAT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Contains(::System::UInt32 ADBAA7372FD6E731)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION_CONTAINS_OFFSET))(this, ADBAA7372FD6E731);
		}

		::System::Boolean Add(::System::UInt32 ADBAA7372FD6E731)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION_ADD_OFFSET))(this, ADBAA7372FD6E731);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLESOURCEITEMIDCOLLECTION_GET_COUNT_OFFSET))(this);
		}
	};
}
