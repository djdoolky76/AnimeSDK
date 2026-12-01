#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJHGDEGHBLI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NIBMMCJCOKC.h"

class NNMDILJPMCI;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define EBNKFBEHECF_NGPLNGMDKBG_IOKCKKPBCHH_OFFSET UNITYSDK_OFFSET(0x160E2FD0)
#define EBNKFBEHECF_NGPLNGMDKBG_MBBHLJGHDPP_OFFSET UNITYSDK_OFFSET(0x160E2F70)
#define EBNKFBEHECF_NGPLNGMDKBG__CTOR_OFFSET UNITYSDK_OFFSET(0x160E2F60)

inline static constexpr unsigned int EBNKFBEHECF_NGPLNGMDKBG_TypeDefinitionIndex = 79156;

class EBNKFBEHECF_NGPLNGMDKBG : public ::System::Object
{
public:
	::System::Action* IIPKLAMBEPC; // 0x10
	::NNMDILJPMCI* HMNAHJMJBHB; // 0x18
	::System::Action_2<::NNMDILJPMCI*, ::MJHGDEGHBLI>* NNHJNMCHDNE; // 0x20
	::MJHGDEGHBLI KMFMFNNPDLJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_NGPLNGMDKBG__CTOR_OFFSET))(this);
	}

	::System::Void MBBHLJGHDPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_NGPLNGMDKBG_MBBHLJGHDPP_OFFSET))(this);
	}

	::System::Void IOKCKKPBCHH(::NIBMMCJCOKC MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::NIBMMCJCOKC))((::PBYTE)hIl2Cpp + EBNKFBEHECF_NGPLNGMDKBG_IOKCKKPBCHH_OFFSET))(this, MGGDCJKMBEP);
	}
};
