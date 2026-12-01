#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define EMHLHOGOCOO_PGIGDIAPEBF_DOHCONBFOLF_OFFSET UNITYSDK_OFFSET(0x19A46DA0)
#define EMHLHOGOCOO_PGIGDIAPEBF__CTOR_OFFSET UNITYSDK_OFFSET(0x19A46D90)

inline static constexpr unsigned int EMHLHOGOCOO_PGIGDIAPEBF_TypeDefinitionIndex = 52677;

class EMHLHOGOCOO_PGIGDIAPEBF : public ::System::Object
{
public:
	::System::Action* JAPNMEBGOGA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMHLHOGOCOO_PGIGDIAPEBF__CTOR_OFFSET))(this);
	}

	::System::Void DOHCONBFOLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMHLHOGOCOO_PGIGDIAPEBF_DOHCONBFOLF_OFFSET))(this);
	}
};
