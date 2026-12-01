#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANDBFNNEIPB;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define KCJOLAPIEEG__CTOR_OFFSET UNITYSDK_OFFSET(0x182B1960)

inline static constexpr unsigned int KCJOLAPIEEG_TypeDefinitionIndex = 79443;

class KCJOLAPIEEG : public ::System::Object
{
public:
	::System::Action_2<::ANDBFNNEIPB*, ::MoleMole::HollowChessboard::HollowEntity*>* OGHBDHCAFHJ; // 0x10
	::System::String* KIEACFGFJFN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJOLAPIEEG__CTOR_OFFSET))(this);
	}
};
