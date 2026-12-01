#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NMLOMGNDEGP;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PAPEKCBECGE_DDEFEGIJCLI_CBJDBNKHAFK_OFFSET UNITYSDK_OFFSET(0x14A72040)
#define PAPEKCBECGE_DDEFEGIJCLI_CLIDBFDOKJH_OFFSET UNITYSDK_OFFSET(0x14A72030)
#define PAPEKCBECGE_DDEFEGIJCLI__CTOR_OFFSET UNITYSDK_OFFSET(0x14A72020)

inline static constexpr unsigned int PAPEKCBECGE_DDEFEGIJCLI_TypeDefinitionIndex = 92007;

class PAPEKCBECGE_DDEFEGIJCLI : public ::System::Object
{
public:
	::System::Action_1<::NMLOMGNDEGP*>* FBOBPCBMJCP; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_DDEFEGIJCLI__CTOR_OFFSET))(this);
	}

	::System::Void CLIDBFDOKJH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_DDEFEGIJCLI_CLIDBFDOKJH_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void CBJDBNKHAFK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_DDEFEGIJCLI_CBJDBNKHAFK_OFFSET))(this, CEJDBPLDPBK);
	}
};
