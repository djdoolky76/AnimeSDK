#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/AkBankManager_EA38AB458611768B.h"

namespace System { class String; }

#define AKBANKMANAGER_FE7D4CE4F14759BF_BCEBFC09CB7EF6A2_OFFSET UNITYSDK_OFFSET(0x6160B00)
#define AKBANKMANAGER_FE7D4CE4F14759BF_E66BBEAC53B05308_OFFSET UNITYSDK_OFFSET(0x61607E0)
#define AKBANKMANAGER_FE7D4CE4F14759BF__CTOR_OFFSET UNITYSDK_OFFSET(0x615FE60)

inline static constexpr unsigned int AkBankManager_FE7D4CE4F14759BF_TypeDefinitionIndex = 55918;

class AkBankManager_FE7D4CE4F14759BF : public ::AkBankManager_EA38AB458611768B
{
public:
	::System::String* E62BA103F0BABCB5; // 0x28
	::System::Boolean EA06298B8CA1AE75; // 0x30
	::System::Boolean A5D8886C70A1F3B8; // 0x31

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Boolean F5802A4A76514558)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AKBANKMANAGER_FE7D4CE4F14759BF__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F5802A4A76514558);
	}

	::AKRESULT E66BBEAC53B05308()
	{
		return ((::AKRESULT(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBANKMANAGER_FE7D4CE4F14759BF_E66BBEAC53B05308_OFFSET))(this);
	}

	::System::Void BCEBFC09CB7EF6A2(::System::Boolean ED54C1663F6D712F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKBANKMANAGER_FE7D4CE4F14759BF_BCEBFC09CB7EF6A2_OFFSET))(this, ED54C1663F6D712F);
	}
};
