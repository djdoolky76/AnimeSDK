#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define LJAIMPKMOCL_JBELCKPOFNL_CHCDAEEGGNE_OFFSET UNITYSDK_OFFSET(0x1681C030)
#define LJAIMPKMOCL_JBELCKPOFNL_HMAMOEAFKLD_OFFSET UNITYSDK_OFFSET(0x1681BFE0)
#define LJAIMPKMOCL_JBELCKPOFNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1681BFD0)

inline static constexpr unsigned int LJAIMPKMOCL_JBELCKPOFNL_TypeDefinitionIndex = 45382;

class LJAIMPKMOCL_JBELCKPOFNL : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* NKNMOOEOGIA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_JBELCKPOFNL__CTOR_OFFSET))(this);
	}

	::System::Void HMAMOEAFKLD(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_JBELCKPOFNL_HMAMOEAFKLD_OFFSET))(this, MCEDDBJIHHF);
	}

	::System::Void CHCDAEEGGNE(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_JBELCKPOFNL_CHCDAEEGGNE_OFFSET))(this, FNBDDGINFIM);
	}
};
