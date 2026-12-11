#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_ANCHORGROUP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C7E580)
#define MIHOYO_HYG_ANCHORGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x9C400C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnchorGroup_TypeDefinitionIndex = 22675;

	class AnchorGroup : public ::System::Object
	{
	public:
		::System::UInt32 parentId; // 0x10
		::System::UInt32 groupId; // 0x14
		::System::String* name; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* subAnchors; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORGROUP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANCHORGROUP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
