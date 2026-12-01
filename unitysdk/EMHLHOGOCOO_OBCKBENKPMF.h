#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define EMHLHOGOCOO_OBCKBENKPMF_GDHLOPAACBO_OFFSET UNITYSDK_OFFSET(0x156D7070)
#define EMHLHOGOCOO_OBCKBENKPMF__CTOR_OFFSET UNITYSDK_OFFSET(0x156D7060)

inline static constexpr unsigned int EMHLHOGOCOO_OBCKBENKPMF_TypeDefinitionIndex = 52680;

class EMHLHOGOCOO_OBCKBENKPMF : public ::System::Object
{
public:
	::System::Action* HEGBLFDEBEC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMHLHOGOCOO_OBCKBENKPMF__CTOR_OFFSET))(this);
	}

	::System::Void GDHLOPAACBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMHLHOGOCOO_OBCKBENKPMF_GDHLOPAACBO_OFFSET))(this);
	}
};
