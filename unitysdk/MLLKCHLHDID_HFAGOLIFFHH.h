#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MLLKCHLHDID;
namespace System { template <typename T1, typename T2> class Action_2; }

#define MLLKCHLHDID_HFAGOLIFFHH_CILMICLHKND_OFFSET UNITYSDK_OFFSET(0x13609980)
#define MLLKCHLHDID_HFAGOLIFFHH_DCNFPPIEOJG_OFFSET UNITYSDK_OFFSET(0x136097B0)
#define MLLKCHLHDID_HFAGOLIFFHH__CTOR_OFFSET UNITYSDK_OFFSET(0x136097A0)

inline static constexpr unsigned int MLLKCHLHDID_HFAGOLIFFHH_TypeDefinitionIndex = 94974;

class MLLKCHLHDID_HFAGOLIFFHH : public ::System::Object
{
public:
	::MLLKCHLHDID* FNBOEMNMCMG; // 0x10
	::System::Action_2<::System::Boolean, ::System::Int32>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLKCHLHDID_HFAGOLIFFHH__CTOR_OFFSET))(this);
	}

	::System::Void DCNFPPIEOJG(::System::UInt64 AAEMEFBLJJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MLLKCHLHDID_HFAGOLIFFHH_DCNFPPIEOJG_OFFSET))(this, AAEMEFBLJJB);
	}

	::System::Void CILMICLHKND(::System::Int32 FNBDDGINFIM, ::System::Int32 LEIMLPHFGJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MLLKCHLHDID_HFAGOLIFFHH_CILMICLHKND_OFFSET))(this, FNBDDGINFIM, LEIMLPHFGJO);
	}
};
