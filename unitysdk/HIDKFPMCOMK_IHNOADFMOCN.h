#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define HIDKFPMCOMK_IHNOADFMOCN_COGLKFNGGHN_OFFSET UNITYSDK_OFFSET(0x178C9380)
#define HIDKFPMCOMK_IHNOADFMOCN_FFBMJCOFFMO_OFFSET UNITYSDK_OFFSET(0x178C92E0)
#define HIDKFPMCOMK_IHNOADFMOCN_LFOOEDAAFLC_OFFSET UNITYSDK_OFFSET(0x178C9330)
#define HIDKFPMCOMK_IHNOADFMOCN__CTOR_OFFSET UNITYSDK_OFFSET(0x178C92D0)

inline static constexpr unsigned int HIDKFPMCOMK_IHNOADFMOCN_TypeDefinitionIndex = 59511;

class HIDKFPMCOMK_IHNOADFMOCN : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* DEKHGBFOPGI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDKFPMCOMK_IHNOADFMOCN__CTOR_OFFSET))(this);
	}

	::System::Void FFBMJCOFFMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDKFPMCOMK_IHNOADFMOCN_FFBMJCOFFMO_OFFSET))(this);
	}

	::System::Void LFOOEDAAFLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDKFPMCOMK_IHNOADFMOCN_LFOOEDAAFLC_OFFSET))(this);
	}

	::System::Void COGLKFNGGHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIDKFPMCOMK_IHNOADFMOCN_COGLKFNGGHN_OFFSET))(this);
	}
};
