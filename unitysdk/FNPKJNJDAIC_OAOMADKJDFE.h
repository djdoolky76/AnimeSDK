#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DAHOCPMOJED;
class FNPKJNJDAIC;
class LIPAOLJNCNF;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNPKJNJDAIC_OAOMADKJDFE_MCDDLPHLHCH_OFFSET UNITYSDK_OFFSET(0x17771030)
#define FNPKJNJDAIC_OAOMADKJDFE__CTOR_OFFSET UNITYSDK_OFFSET(0x17771020)

inline static constexpr unsigned int FNPKJNJDAIC_OAOMADKJDFE_TypeDefinitionIndex = 73260;

class FNPKJNJDAIC_OAOMADKJDFE : public ::System::Object
{
public:
	::FNPKJNJDAIC* FNBOEMNMCMG; // 0x10
	::System::Action_2<::System::Collections::Generic::List_1<::DAHOCPMOJED*>*, ::System::Boolean>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPKJNJDAIC_OAOMADKJDFE__CTOR_OFFSET))(this);
	}

	::System::Void MCDDLPHLHCH(::LIPAOLJNCNF* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::LIPAOLJNCNF*))((::PBYTE)hIl2Cpp + FNPKJNJDAIC_OAOMADKJDFE_MCDDLPHLHCH_OFFSET))(this, PHHDCIKMJBO);
	}
};
