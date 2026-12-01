#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDOECAFHHOE.h"

namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DNFJEOGBIDD_GFGGAGGCHJL_OFFSET UNITYSDK_OFFSET(0x15BD3340)
#define DNFJEOGBIDD__CTOR_OFFSET UNITYSDK_OFFSET(0x15BD33F0)

inline static constexpr unsigned int DNFJEOGBIDD_TypeDefinitionIndex = 48100;

class DNFJEOGBIDD : public ::EDOECAFHHOE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFJEOGBIDD__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GFGGAGGCHJL()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFJEOGBIDD_GFGGAGGCHJL_OFFSET))(this);
	}
};
