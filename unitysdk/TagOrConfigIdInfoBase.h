#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define TAGORCONFIGIDINFOBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D5B870)
#define TAGORCONFIGIDINFOBASE_TRYGETENTITYGUIDS_OFFSET UNITYSDK_OFFSET(0x9D5B7A0)
#define TAGORCONFIGIDINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D5B930)
#define TAGORCONFIGIDINFOBASE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D5B940)

inline static constexpr unsigned int TagOrConfigIdInfoBase_TypeDefinitionIndex = 22878;

class TagOrConfigIdInfoBase : public ::TrackingInfoBase
{
public:
	::System::Boolean isCheckInteractionTags; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGORCONFIGIDINFOBASE__CTOR_OFFSET))(this);
	}

	::System::Boolean TryGetEntityGuids(::System::Collections::Generic::HashSet_1<::System::UInt32>* E31766CFCA4C771E, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F4BB5CBDD8538991)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + TAGORCONFIGIDINFOBASE_TRYGETENTITYGUIDS_OFFSET))(this, E31766CFCA4C771E, F4BB5CBDD8538991);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TAGORCONFIGIDINFOBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TAGORCONFIGIDINFOBASE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}
};
