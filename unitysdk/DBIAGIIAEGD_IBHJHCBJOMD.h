#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_IBHJHCBJOMD_FDMKFGOOLPC_OFFSET UNITYSDK_OFFSET(0x1AE5AA30)
#define DBIAGIIAEGD_IBHJHCBJOMD_JGDKMHCNBDP_OFFSET UNITYSDK_OFFSET(0x1AE5AA20)
#define DBIAGIIAEGD_IBHJHCBJOMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5AA10)

inline static constexpr unsigned int DBIAGIIAEGD_IBHJHCBJOMD_TypeDefinitionIndex = 43938;

class DBIAGIIAEGD_IBHJHCBJOMD : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_IBHJHCBJOMD__CTOR_OFFSET))(this);
	}

	::System::Void JGDKMHCNBDP(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_IBHJHCBJOMD_JGDKMHCNBDP_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void FDMKFGOOLPC(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_IBHJHCBJOMD_FDMKFGOOLPC_OFFSET))(this, BCEPDKEODDN);
	}
};
