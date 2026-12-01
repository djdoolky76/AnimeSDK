#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENNBDLOILKF.h"
#include "unitysdk/MBHPFGMCMAE.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define LKAJLFNMBFL_GJGMCNCMEPJ_OFFSET UNITYSDK_OFFSET(0x1690C870)
#define LKAJLFNMBFL_JIAEKKCMCCO_OFFSET UNITYSDK_OFFSET(0x1690C8F0)
#define LKAJLFNMBFL_LNCNLHJGOKI_OFFSET UNITYSDK_OFFSET(0x75D470)

inline static constexpr unsigned int LKAJLFNMBFL_TypeDefinitionIndex = 66797;

struct alignas(8) LKAJLFNMBFL
{
	::ENNBDLOILKF KHLGBBCGAAP; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* APEMADCEBIM; // 0x18
	::MBHPFGMCMAE GCLKIMCPMFM; // 0x20

	::System::Boolean LNCNLHJGOKI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LKAJLFNMBFL_LNCNLHJGOKI_OFFSET))(this);
	}

	/*
	static ::LKAJLFNMBFL GJGMCNCMEPJ(::System::String* FFBFGBOMBDK)
	{
		return ((::LKAJLFNMBFL(*)(::System::String*))((::PBYTE)hIl2Cpp + LKAJLFNMBFL_GJGMCNCMEPJ_OFFSET))(FFBFGBOMBDK);
	}
	*/

	/*
	static ::LKAJLFNMBFL JIAEKKCMCCO(::System::String* FKEPPDPPMPJ, ::System::String* FCOMBHDLFGA, ::System::String* FKEPIAEBICL)
	{
		return ((::LKAJLFNMBFL(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + LKAJLFNMBFL_JIAEKKCMCCO_OFFSET))(FKEPPDPPMPJ, FCOMBHDLFGA, FKEPIAEBICL);
	}
	*/
};
