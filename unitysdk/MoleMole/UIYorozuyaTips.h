#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/TipShowObj.h"

class KBJCBKPLPGI;

#define MOLEMOLE_UIYOROZUYATIPS_GET_LOOPBROADCAST_OFFSET UNITYSDK_OFFSET(0x183311B0)
#define MOLEMOLE_UIYOROZUYATIPS_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x183312B0)
#define MOLEMOLE_UIYOROZUYATIPS__CTOR_OFFSET UNITYSDK_OFFSET(0x18331230)

namespace MoleMole
{
	inline static constexpr unsigned int UIYorozuyaTips_TypeDefinitionIndex = 42894;

	class UIYorozuyaTips : public ::MoleMole::TipShowObj
	{
	public:
		::KBJCBKPLPGI* template_; // 0x30
		::System::Int32 fairyID; // 0x38

		::System::Void _ctor(::System::Int32 fairyID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYATIPS__CTOR_OFFSET))(this, fairyID);
		}

		::System::Boolean get_LoopBroadCast()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYATIPS_GET_LOOPBROADCAST_OFFSET))(this);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIYOROZUYATIPS_ONPROCESS_OFFSET))(this);
		}
	};
}
