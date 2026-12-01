#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define IBEAJGADDIE_NGMALLAFBDB__CTOR_OFFSET UNITYSDK_OFFSET(0x165830C0)

inline static constexpr unsigned int IBEAJGADDIE_NGMALLAFBDB_TypeDefinitionIndex = 78238;

class IBEAJGADDIE_NGMALLAFBDB : public ::System::Object
{
public:
	::System::Action_2<::System::Int32, ::System::Boolean>* NJIMLKDKIGO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEAJGADDIE_NGMALLAFBDB__CTOR_OFFSET))(this);
	}
};
