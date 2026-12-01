#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define PLBIEPFNIHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE1200)

inline static constexpr unsigned int PLBIEPFNIHK_TypeDefinitionIndex = 49624;

class PLBIEPFNIHK : public ::System::Attribute
{
public:
	::System::String* PCPFJCJECKB; // 0x10
	::System::Boolean LIPBFECCPFI; // 0x18

	::System::Void _ctor(::System::String* PNMFOKAHPHG, ::System::Boolean AJKFMGEIJDH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PLBIEPFNIHK__CTOR_OFFSET))(this, PNMFOKAHPHG, AJKFMGEIJDH);
	}
};
