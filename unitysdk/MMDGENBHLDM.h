#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Vector2Int.h"

class LAONMMHGINE;
class OLHPLMGDDHJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MMDGENBHLDM_GLJFCFIILFC_OFFSET UNITYSDK_OFFSET(0x14DFA380)
#define MMDGENBHLDM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14DFA4D0)
#define MMDGENBHLDM_NINENGNOPDK_OFFSET UNITYSDK_OFFSET(0x14DE0E70)
#define MMDGENBHLDM__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFA370)

inline static constexpr unsigned int MMDGENBHLDM_TypeDefinitionIndex = 74031;

class MMDGENBHLDM : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LAONMMHGINE*>* INEAMBCHIHF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDGENBHLDM__CTOR_OFFSET))(this);
	}

	::System::Boolean NINENGNOPDK(::MoleMole::Vector2Int KPJLOFFBGCA, ::OLHPLMGDDHJ*& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Vector2Int, ::OLHPLMGDDHJ*&))((::PBYTE)hIl2Cpp + MMDGENBHLDM_NINENGNOPDK_OFFSET))(this, KPJLOFFBGCA, FCHGCOHPANN);
	}

	::System::Void GLJFCFIILFC(::System::Int32 FNAFPLLBPPB, ::LAONMMHGINE* EHMNJFHKGGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::LAONMMHGINE*))((::PBYTE)hIl2Cpp + MMDGENBHLDM_GLJFCFIILFC_OFFSET))(this, FNAFPLLBPPB, EHMNJFHKGGD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDGENBHLDM_MJPNJNDNLIE_OFFSET))(this);
	}
};
