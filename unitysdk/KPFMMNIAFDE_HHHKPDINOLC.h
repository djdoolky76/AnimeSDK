#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define KPFMMNIAFDE_HHHKPDINOLC_GLBCKDDACCI_OFFSET UNITYSDK_OFFSET(0x1595CE60)
#define KPFMMNIAFDE_HHHKPDINOLC_MDBCCECLCOJ_OFFSET UNITYSDK_OFFSET(0x1595CE70)
#define KPFMMNIAFDE_HHHKPDINOLC_PFKBHGBEGME_OFFSET UNITYSDK_OFFSET(0x1595CEC0)
#define KPFMMNIAFDE_HHHKPDINOLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1595CE50)

inline static constexpr unsigned int KPFMMNIAFDE_HHHKPDINOLC_TypeDefinitionIndex = 82431;

class KPFMMNIAFDE_HHHKPDINOLC : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* GDNNCNNHOIB; // 0x10
	::System::Action* NDHIOAMFAFK; // 0x18
	::System::Boolean AGFMLEPEOGP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_HHHKPDINOLC__CTOR_OFFSET))(this);
	}

	::System::Boolean GLBCKDDACCI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_HHHKPDINOLC_GLBCKDDACCI_OFFSET))(this);
	}

	::System::Void MDBCCECLCOJ(::System::String* AONNLBOJDED)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_HHHKPDINOLC_MDBCCECLCOJ_OFFSET))(this, AONNLBOJDED);
	}

	::System::Void PFKBHGBEGME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_HHHKPDINOLC_PFKBHGBEGME_OFFSET))(this);
	}
};
