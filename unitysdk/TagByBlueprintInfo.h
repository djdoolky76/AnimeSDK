#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TagInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define TAGBYBLUEPRINTINFO_TRYGETENTITYGUIDS_OFFSET UNITYSDK_OFFSET(0xC1FD1A0)
#define TAGBYBLUEPRINTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FD570)
#define TAGBYBLUEPRINTINFO___IFIXBASEPROXY_TRYGETENTITYGUIDS_OFFSET UNITYSDK_OFFSET(0xC1FD600)

inline static constexpr unsigned int TagByBlueprintInfo_TypeDefinitionIndex = 11959;

class TagByBlueprintInfo : public ::TagInfo
{
public:
	::System::UInt32 blueprintId; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TAGBYBLUEPRINTINFO__CTOR_OFFSET))(this);
	}

	::System::Boolean TryGetEntityGuids(::System::Collections::Generic::HashSet_1<::System::UInt32>* E31766CFCA4C771E, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F4BB5CBDD8538991)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + TAGBYBLUEPRINTINFO_TRYGETENTITYGUIDS_OFFSET))(this, E31766CFCA4C771E, F4BB5CBDD8538991);
	}

	::System::Boolean __iFixBaseProxy_TryGetEntityGuids(::System::Collections::Generic::HashSet_1<::System::UInt32>* BB578268137759BE, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + TAGBYBLUEPRINTINFO___IFIXBASEPROXY_TRYGETENTITYGUIDS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}
};
