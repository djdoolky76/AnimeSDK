#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IdInfoBase.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LUCAHEARTTRACKINGINFO_GETID_OFFSET UNITYSDK_OFFSET(0xAC33BF0)
#define LUCAHEARTTRACKINGINFO_TRYGETENTITYGUIDS_OFFSET UNITYSDK_OFFSET(0xAC33CB0)
#define LUCAHEARTTRACKINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAC33C90)
#define LUCAHEARTTRACKINGINFO___IFIXBASEPROXY_TRYGETENTITYGUIDS_OFFSET UNITYSDK_OFFSET(0xAC33CA0)

inline static constexpr unsigned int LucaHeartTrackingInfo_TypeDefinitionIndex = 4582;

class LucaHeartTrackingInfo : public ::IdInfoBase
{
public:
	::System::UInt32 lucaId; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LUCAHEARTTRACKINGINFO__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LUCAHEARTTRACKINGINFO_GETID_OFFSET))(this);
	}

	::System::Boolean __iFixBaseProxy_TryGetEntityGuids(::System::Collections::Generic::HashSet_1<::System::UInt32>* BB578268137759BE, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + LUCAHEARTTRACKINGINFO___IFIXBASEPROXY_TRYGETENTITYGUIDS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean TryGetEntityGuids(::System::Collections::Generic::HashSet_1<::System::UInt32>* E31766CFCA4C771E, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F4BB5CBDD8538991)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + LUCAHEARTTRACKINGINFO_TRYGETENTITYGUIDS_OFFSET))(this, E31766CFCA4C771E, F4BB5CBDD8538991);
	}
};
