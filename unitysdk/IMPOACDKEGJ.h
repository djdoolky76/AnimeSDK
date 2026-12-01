#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFOCBOFPCFA.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class PerceptionSenseConfig; }

#define IMPOACDKEGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15616EB0)

inline static constexpr unsigned int IMPOACDKEGJ_TypeDefinitionIndex = 69582;

class IMPOACDKEGJ : public ::System::Object
{
public:
	::MoleMole::Config::PerceptionSenseConfig* LJCBHDIOOEK; // 0x10
	::JFOCBOFPCFA HOFMJMFLOGJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPOACDKEGJ__CTOR_OFFSET))(this);
	}
};
