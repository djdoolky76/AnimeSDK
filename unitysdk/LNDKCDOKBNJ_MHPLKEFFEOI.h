#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class BCBKHGGILGG;
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LNDKCDOKBNJ_MHPLKEFFEOI__CTOR_OFFSET UNITYSDK_OFFSET(0x11D578A0)

inline static constexpr unsigned int LNDKCDOKBNJ_MHPLKEFFEOI_TypeDefinitionIndex = 77491;

class LNDKCDOKBNJ_MHPLKEFFEOI : public ::System::Object
{
public:
	::System::Action* LBMMPAIMIFG; // 0x10
	::BCBKHGGILGG* LJCBHDIOOEK; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Battle::Entity*>* JLDMOOJBGLE; // 0x20
	::System::Int32 AAOOCFLDLLC; // 0x28
	::System::Nullable_1<::System::Boolean> DNHAJBAKCIC; // 0x2C
	::System::Boolean DKPEOJKHPFH; // 0x2E

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDKCDOKBNJ_MHPLKEFFEOI__CTOR_OFFSET))(this);
	}
};
