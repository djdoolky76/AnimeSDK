#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FPJDPJCOEPB__CTOR_OFFSET UNITYSDK_OFFSET(0x18EC4600)

inline static constexpr unsigned int FPJDPJCOEPB_TypeDefinitionIndex = 86168;

class FPJDPJCOEPB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LNIKDDJAFNP; // 0x10
	::MoleMole::Level::RatingType DGMKIJHFIFA; // 0x18
	::System::Int32 LMEIBIEJJFK; // 0x1C
	::System::Int32 PAOONDCFJDG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJDPJCOEPB__CTOR_OFFSET))(this);
	}
};
