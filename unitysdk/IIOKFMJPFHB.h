#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIOKFMJPFHB_LIFHMFMJIMM.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::HollowChessboard { class HollowRenderSequenceConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IIOKFMJPFHB__CTOR_OFFSET UNITYSDK_OFFSET(0x19D178A0)

inline static constexpr unsigned int IIOKFMJPFHB_TypeDefinitionIndex = 45185;

class IIOKFMJPFHB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowRenderSequenceConfig*>* BMJHDNIOFOK; // 0x10
	::IIOKFMJPFHB_LIFHMFMJIMM JNIMLFOAFFN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIOKFMJPFHB__CTOR_OFFSET))(this);
	}
};
