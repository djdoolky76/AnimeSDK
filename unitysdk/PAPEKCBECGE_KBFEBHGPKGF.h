#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BKNHHEEBJBP;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define PAPEKCBECGE_KBFEBHGPKGF_DBNGKPIGOMP_OFFSET UNITYSDK_OFFSET(0x165DC7C0)
#define PAPEKCBECGE_KBFEBHGPKGF_NEABDMHLMEI_OFFSET UNITYSDK_OFFSET(0x165DC870)
#define PAPEKCBECGE_KBFEBHGPKGF__CTOR_OFFSET UNITYSDK_OFFSET(0x165DC7B0)

inline static constexpr unsigned int PAPEKCBECGE_KBFEBHGPKGF_TypeDefinitionIndex = 92008;

class PAPEKCBECGE_KBFEBHGPKGF : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::BKNHHEEBJBP*>* NKCALPDMPEC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_KBFEBHGPKGF__CTOR_OFFSET))(this);
	}

	::System::Void DBNGKPIGOMP(::BKNHHEEBJBP* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BKNHHEEBJBP*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_KBFEBHGPKGF_DBNGKPIGOMP_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void NEABDMHLMEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_KBFEBHGPKGF_NEABDMHLMEI_OFFSET))(this);
	}
};
