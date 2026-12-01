#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define LJAIMPKMOCL_GJKGCKPBGMK_APKFGAJFAJA_OFFSET UNITYSDK_OFFSET(0x16907350)
#define LJAIMPKMOCL_GJKGCKPBGMK_BKLHOEPLAPC_OFFSET UNITYSDK_OFFSET(0x169074C0)
#define LJAIMPKMOCL_GJKGCKPBGMK__CTOR_OFFSET UNITYSDK_OFFSET(0x16907340)

inline static constexpr unsigned int LJAIMPKMOCL_GJKGCKPBGMK_TypeDefinitionIndex = 45386;

class LJAIMPKMOCL_GJKGCKPBGMK : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* KJBIFKBLFCK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_GJKGCKPBGMK__CTOR_OFFSET))(this);
	}

	::System::Void APKFGAJFAJA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_GJKGCKPBGMK_APKFGAJFAJA_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void BKLHOEPLAPC(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_GJKGCKPBGMK_BKLHOEPLAPC_OFFSET))(this, MCEDDBJIHHF);
	}
};
