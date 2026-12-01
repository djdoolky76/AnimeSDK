#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class MMPCFLMEBDN;
class MMPCFLMEBDN_ACGACLAKKPE;
class MMPCFLMEBDN_CKFHOPHGINM;
namespace System { template <typename T> class Action_1; }

#define MMPCFLMEBDN_LJNAILKGJGF_BKKJDEEDLNG_OFFSET UNITYSDK_OFFSET(0x10834B40)
#define MMPCFLMEBDN_LJNAILKGJGF__CTOR_OFFSET UNITYSDK_OFFSET(0x10834B30)

inline static constexpr unsigned int MMPCFLMEBDN_LJNAILKGJGF_TypeDefinitionIndex = 74372;

class MMPCFLMEBDN_LJNAILKGJGF : public ::System::Object
{
public:
	::System::Action_1<::System::Object*>* NDHIOAMFAFK; // 0x10
	::MMPCFLMEBDN_CKFHOPHGINM* CCGCGBDMKNA; // 0x18
	::System::Action_1<::System::Object*>* GDNNCNNHOIB; // 0x20
	::MMPCFLMEBDN_ACGACLAKKPE* PFJGOBFEEKG; // 0x28
	::MMPCFLMEBDN* FNBOEMNMCMG; // 0x30
	::System::Single AFJBNJJNKPA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_LJNAILKGJGF__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask BKKJDEEDLNG(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_LJNAILKGJGF_BKKJDEEDLNG_OFFSET))(this, PJDJEOFHLGM);
	}
};
