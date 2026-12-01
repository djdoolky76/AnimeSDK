#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class IACDMKFJNCH;
class OAPMDKDJGCH;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GNLPHIKEIML_1;

#define IACDMKFJNCH_BPBEPPFGMID_LLIAOHADMNE_OFFSET UNITYSDK_OFFSET(0x18DDBEE0)
#define IACDMKFJNCH_BPBEPPFGMID__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDBED0)

inline static constexpr unsigned int IACDMKFJNCH_BPBEPPFGMID_TypeDefinitionIndex = 52958;

class IACDMKFJNCH_BPBEPPFGMID : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*>* AEODFGNHHOC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_BPBEPPFGMID__CTOR_OFFSET))(this);
	}

	::System::Void LLIAOHADMNE(::GNLPHIKEIML_1<::OAPMDKDJGCH*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::OAPMDKDJGCH*>*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_BPBEPPFGMID_LLIAOHADMNE_OFFSET))(this, EFLDMFCPIEJ);
	}
};
