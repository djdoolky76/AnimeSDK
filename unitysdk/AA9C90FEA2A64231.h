#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Download/DownloadRevisionInfo.h"

namespace System { class String; }

#define AA9C90FEA2A64231_E51DF8620FB65A00_OFFSET UNITYSDK_OFFSET(0xB304A70)
#define AA9C90FEA2A64231__CTOR_OFFSET UNITYSDK_OFFSET(0xB304A60)

inline static constexpr unsigned int AA9C90FEA2A64231_TypeDefinitionIndex = 7102;

class AA9C90FEA2A64231 : public ::miHoYo::HYG::Download::DownloadRevisionInfo
{
public:
	::System::Int64 E2599AF7AECCAF84; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA9C90FEA2A64231__CTOR_OFFSET))(this);
	}

	static ::AA9C90FEA2A64231* E51DF8620FB65A00(::System::String* F70FDBCF6787E861)
	{
		return ((::AA9C90FEA2A64231*(*)(::System::String*))((::PBYTE)hIl2Cpp + AA9C90FEA2A64231_E51DF8620FB65A00_OFFSET))(F70FDBCF6787E861);
	}
};
