#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TagOrConfigIdInfoBase.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CONFIGIDBYBLUEPRINTINFO_GETITEMIDSANDSOURCEIDS_OFFSET UNITYSDK_OFFSET(0xD1745A0)
#define CONFIGIDBYBLUEPRINTINFO_TRYGETENTITYGUIDS_OFFSET UNITYSDK_OFFSET(0xD1741C0)
#define CONFIGIDBYBLUEPRINTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD174170)
#define CONFIGIDBYBLUEPRINTINFO___IFIXBASEPROXY_TRYGETENTITYGUIDS_OFFSET UNITYSDK_OFFSET(0xD174590)

inline static constexpr unsigned int ConfigIdByBlueprintInfo_TypeDefinitionIndex = 17491;

class ConfigIdByBlueprintInfo : public ::TagOrConfigIdInfoBase
{
public:
	::System::UInt32 blueprintId; // 0x20
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::UInt32>* configIds; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGIDBYBLUEPRINTINFO__CTOR_OFFSET))(this);
	}

	::System::Boolean TryGetEntityGuids(::System::Collections::Generic::HashSet_1<::System::UInt32>* E31766CFCA4C771E, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F4BB5CBDD8538991)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + CONFIGIDBYBLUEPRINTINFO_TRYGETENTITYGUIDS_OFFSET))(this, E31766CFCA4C771E, F4BB5CBDD8538991);
	}

	::System::Boolean __iFixBaseProxy_TryGetEntityGuids(::System::Collections::Generic::HashSet_1<::System::UInt32>* BB578268137759BE, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + CONFIGIDBYBLUEPRINTINFO___IFIXBASEPROXY_TRYGETENTITYGUIDS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void GetItemidsAndSourceIds(::System::Collections::Generic::HashSet_1<::System::UInt32>* A63FBCC5DEB7B49A, ::System::Collections::Generic::HashSet_1<::System::UInt32>* EA19170B1CDD41A8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + CONFIGIDBYBLUEPRINTINFO_GETITEMIDSANDSOURCEIDS_OFFSET))(this, A63FBCC5DEB7B49A, EA19170B1CDD41A8);
	}
};
