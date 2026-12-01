#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KPKOHBLGLEO;
namespace System { template <typename T> class Action_1; }

#define KPKOHBLGLEO_NDFLHMBBICO_KHKINDCCKFN_OFFSET UNITYSDK_OFFSET(0x167FAEA0)
#define KPKOHBLGLEO_NDFLHMBBICO__CTOR_OFFSET UNITYSDK_OFFSET(0x167FAE90)

inline static constexpr unsigned int KPKOHBLGLEO_NDFLHMBBICO_TypeDefinitionIndex = 62604;

class KPKOHBLGLEO_NDFLHMBBICO : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* ONLBIIGBMGE; // 0x10
	::KPKOHBLGLEO* FNBOEMNMCMG; // 0x18
	::System::UInt32 IFKFKBHFGBE; // 0x20
	::System::Single AKDACMJODOC; // 0x24
	::System::Int32 IBGBCNOBIKG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKOHBLGLEO_NDFLHMBBICO__CTOR_OFFSET))(this);
	}

	::System::Void KHKINDCCKFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKOHBLGLEO_NDFLHMBBICO_KHKINDCCKFN_OFFSET))(this);
	}
};
