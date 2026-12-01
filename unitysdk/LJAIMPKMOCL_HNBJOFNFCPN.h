#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class BGFENLIOMLL;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define LJAIMPKMOCL_HNBJOFNFCPN_EKLOILCKDLC_OFFSET UNITYSDK_OFFSET(0x13F44760)
#define LJAIMPKMOCL_HNBJOFNFCPN_LBLOPGACMID_OFFSET UNITYSDK_OFFSET(0x13F44810)
#define LJAIMPKMOCL_HNBJOFNFCPN__CTOR_OFFSET UNITYSDK_OFFSET(0x13F44750)

inline static constexpr unsigned int LJAIMPKMOCL_HNBJOFNFCPN_TypeDefinitionIndex = 45376;

class LJAIMPKMOCL_HNBJOFNFCPN : public ::System::Object
{
public:
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::BGFENLIOMLL*>* KECDAHCJIAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_HNBJOFNFCPN__CTOR_OFFSET))(this);
	}

	::System::Void EKLOILCKDLC(::BGFENLIOMLL* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BGFENLIOMLL*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_HNBJOFNFCPN_EKLOILCKDLC_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void LBLOPGACMID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_HNBJOFNFCPN_LBLOPGACMID_OFFSET))(this);
	}
};
