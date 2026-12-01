#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GNHHMCCBOEP_EKIGMOPDDGP_CHIPDJBKDKF_OFFSET UNITYSDK_OFFSET(0x11728620)
#define GNHHMCCBOEP_EKIGMOPDDGP__CTOR_OFFSET UNITYSDK_OFFSET(0x11728610)

inline static constexpr unsigned int GNHHMCCBOEP_EKIGMOPDDGP_TypeDefinitionIndex = 55592;

class GNHHMCCBOEP_EKIGMOPDDGP : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::String*>* LJOLCLDJGOO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHHMCCBOEP_EKIGMOPDDGP__CTOR_OFFSET))(this);
	}

	::System::Boolean CHIPDJBKDKF(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> ICFHFEKMICL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + GNHHMCCBOEP_EKIGMOPDDGP_CHIPDJBKDKF_OFFSET))(this, ICFHFEKMICL);
	}
};
