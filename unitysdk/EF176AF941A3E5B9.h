#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABBA60A23474E14D.h"
#include "unitysdk/WallDir.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EF176AF941A3E5B9_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xCB41A10)
#define EF176AF941A3E5B9_F4151546E71CE08E_OFFSET UNITYSDK_OFFSET(0xCB418F0)
#define EF176AF941A3E5B9_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xCB418E0)
#define EF176AF941A3E5B9__CTOR_OFFSET UNITYSDK_OFFSET(0xCB41A00)

inline static constexpr unsigned int EF176AF941A3E5B9_TypeDefinitionIndex = 15425;

class EF176AF941A3E5B9 : public ::ABBA60A23474E14D
{
public:
	::ABBA60A23474E14D* BEEEFC3771973B79; // 0x10
	::ABBA60A23474E14D* A6E03B243F0708A0; // 0x18

	::System::Void _ctor(::ABBA60A23474E14D* FCE701EDA934F910, ::ABBA60A23474E14D* EE5C8537E55DE083)
	{
		return ((::System::Void(*)(::PVOID, ::ABBA60A23474E14D*, ::ABBA60A23474E14D*))((::PBYTE)hIl2Cpp + EF176AF941A3E5B9__CTOR_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF176AF941A3E5B9_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::Boolean F4151546E71CE08E(::System::Collections::Generic::HashSet_1<::WallDir>* A51842BBAACF83A8)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::WallDir>*))((::PBYTE)hIl2Cpp + EF176AF941A3E5B9_F4151546E71CE08E_OFFSET))(this, A51842BBAACF83A8);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF176AF941A3E5B9_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
