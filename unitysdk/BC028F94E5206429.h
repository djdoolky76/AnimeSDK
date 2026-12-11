#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace miHoYo::HYG { class BinarySerializer; }

#define BC028F94E5206429_B34E7748B6F9E99C_OFFSET UNITYSDK_OFFSET(0x9FE71D0)
#define BC028F94E5206429_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x9FE63E0)

inline static constexpr unsigned int BC028F94E5206429_TypeDefinitionIndex = 23609;

class BC028F94E5206429 : public ::System::Object
{
public:
	static ::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BC028F94E5206429_F86C5D467503C278_OFFSET))();
	}

	static ::System::Void B34E7748B6F9E99C(::System::Type* A62F697A2F541D1F, ::miHoYo::HYG::BinarySerializer* F26414C46C419C55, ::System::Int32 A558629AC86B2EC8)
	{
		return ((::System::Void(*)(::System::Type*, ::miHoYo::HYG::BinarySerializer*, ::System::Int32))((::PBYTE)hIl2Cpp + BC028F94E5206429_B34E7748B6F9E99C_OFFSET))(A62F697A2F541D1F, F26414C46C419C55, A558629AC86B2EC8);
	}
};
