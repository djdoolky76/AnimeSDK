#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BKNHHEEBJBP;
class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PAPEKCBECGE_ODCIMAOEPJL_DMGPKPHBDPF_OFFSET UNITYSDK_OFFSET(0x15386100)
#define PAPEKCBECGE_ODCIMAOEPJL_ECMLFDIMIKJ_OFFSET UNITYSDK_OFFSET(0x15386110)
#define PAPEKCBECGE_ODCIMAOEPJL__CTOR_OFFSET UNITYSDK_OFFSET(0x153860F0)

inline static constexpr unsigned int PAPEKCBECGE_ODCIMAOEPJL_TypeDefinitionIndex = 92002;

class PAPEKCBECGE_ODCIMAOEPJL : public ::System::Object
{
public:
	::System::Action_1<::BKNHHEEBJBP*>* FBOBPCBMJCP; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_ODCIMAOEPJL__CTOR_OFFSET))(this);
	}

	::System::Void DMGPKPHBDPF(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_ODCIMAOEPJL_DMGPKPHBDPF_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void ECMLFDIMIKJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_ODCIMAOEPJL_ECMLFDIMIKJ_OFFSET))(this, CEJDBPLDPBK);
	}
};
