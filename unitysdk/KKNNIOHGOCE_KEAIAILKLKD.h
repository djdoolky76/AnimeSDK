#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KKNNIOHGOCE;
namespace System::Net::Http { class ByteArrayContent; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define KKNNIOHGOCE_KEAIAILKLKD_COFKGEFFFOL_OFFSET UNITYSDK_OFFSET(0x211FBEF0)
#define KKNNIOHGOCE_KEAIAILKLKD__CTOR_OFFSET UNITYSDK_OFFSET(0x211FBEE0)

inline static constexpr unsigned int KKNNIOHGOCE_KEAIAILKLKD_TypeDefinitionIndex = 29746;

class KKNNIOHGOCE_KEAIAILKLKD : public ::System::Object
{
public:
	::System::Net::Http::ByteArrayContent* FKGELHNAGCC; // 0x10
	::KKNNIOHGOCE* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNNIOHGOCE_KEAIAILKLKD__CTOR_OFFSET))(this);
	}

	::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* COFKGEFFFOL()
	{
		return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNNIOHGOCE_KEAIAILKLKD_COFKGEFFFOL_OFFSET))(this);
	}
};
