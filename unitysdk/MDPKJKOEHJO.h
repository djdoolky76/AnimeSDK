#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"

class KLAALPHACFG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDPKJKOEHJO_JJKHIMAHDMC_OFFSET UNITYSDK_OFFSET(0x16305350)
#define MDPKJKOEHJO__CTOR_OFFSET UNITYSDK_OFFSET(0x16305280)

inline static constexpr unsigned int MDPKJKOEHJO_TypeDefinitionIndex = 65337;

class MDPKJKOEHJO : public ::System::Object
{
public:
	::KLAALPHACFG* BLMMJBEMOBP; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* AHMCEALOEPI; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* DCMGHELGCOH; // 0x20
	::System::Int32 MJDFFJOIPLL; // 0x28
	::System::Int32 OAMPBKJELMP; // 0x2C
	::Foundation::ViewObject::GroupMemberIdentifier DOJLPBLKDEA; // 0x30
	::System::UInt32 CIEMCMLAOFE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPKJKOEHJO__CTOR_OFFSET))(this);
	}

	::System::Boolean JJKHIMAHDMC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPKJKOEHJO_JJKHIMAHDMC_OFFSET))(this);
	}
};
