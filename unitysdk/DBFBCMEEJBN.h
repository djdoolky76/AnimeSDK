#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class RidusGotBooSkillEx; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBFBCMEEJBN__CTOR_OFFSET UNITYSDK_OFFSET(0x16F76650)

inline static constexpr unsigned int DBFBCMEEJBN_TypeDefinitionIndex = 89031;

class DBFBCMEEJBN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::RidusGotBooSkillEx*>* DNDAGDNAEJJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBFBCMEEJBN__CTOR_OFFSET))(this);
	}
};
