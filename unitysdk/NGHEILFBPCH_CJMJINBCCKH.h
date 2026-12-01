#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define NGHEILFBPCH_CJMJINBCCKH_JMGOPICNHCJ_OFFSET UNITYSDK_OFFSET(0x80D070)
#define NGHEILFBPCH_CJMJINBCCKH__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int NGHEILFBPCH_CJMJINBCCKH_TypeDefinitionIndex = 47734;

struct alignas(8) NGHEILFBPCH_CJMJINBCCKH
{
	::System::Action_1<::System::Action*>* PEDBCDCPJHD; // 0x10
	::System::Action* GHKNNKFHCEM; // 0x18

	::System::Void _ctor(::System::Action_1<::System::Action*>* IDJENCOAMHE, ::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Action*>*, ::System::Action*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_CJMJINBCCKH__CTOR_OFFSET))(this, IDJENCOAMHE, EEGJLNBJNBI);
	}

	::System::Void JMGOPICNHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_CJMJINBCCKH_JMGOPICNHCJ_OFFSET))(this);
	}
};
