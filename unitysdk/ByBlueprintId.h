#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TagOrConfigIdInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BYBLUEPRINTID_GETITEMIDSANDSOURCEIDS_OFFSET UNITYSDK_OFFSET(0xB3A29C0)
#define BYBLUEPRINTID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3A28F0)
#define BYBLUEPRINTID_TRYGETENTITYGUIDS_OFFSET UNITYSDK_OFFSET(0xB3A2A90)
#define BYBLUEPRINTID__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A2A70)
#define BYBLUEPRINTID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3A29B0)
#define BYBLUEPRINTID___IFIXBASEPROXY_TRYGETENTITYGUIDS_OFFSET UNITYSDK_OFFSET(0xB3A2A80)

inline static constexpr unsigned int ByBlueprintId_TypeDefinitionIndex = 7329;

class ByBlueprintId : public ::TagOrConfigIdInfoBase
{
public:
	::System::UInt32 blueprintId; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BYBLUEPRINTID__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BYBLUEPRINTID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BYBLUEPRINTID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void GetItemidsAndSourceIds(::System::Collections::Generic::HashSet_1<::System::UInt32>* A63FBCC5DEB7B49A, ::System::Collections::Generic::HashSet_1<::System::UInt32>* EA19170B1CDD41A8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BYBLUEPRINTID_GETITEMIDSANDSOURCEIDS_OFFSET))(this, A63FBCC5DEB7B49A, EA19170B1CDD41A8);
	}

	::System::Boolean __iFixBaseProxy_TryGetEntityGuids(::System::Collections::Generic::HashSet_1<::System::UInt32>* BB578268137759BE, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + BYBLUEPRINTID___IFIXBASEPROXY_TRYGETENTITYGUIDS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean TryGetEntityGuids(::System::Collections::Generic::HashSet_1<::System::UInt32>* E31766CFCA4C771E, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F4BB5CBDD8538991)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + BYBLUEPRINTID_TRYGETENTITYGUIDS_OFFSET))(this, E31766CFCA4C771E, F4BB5CBDD8538991);
	}
};
