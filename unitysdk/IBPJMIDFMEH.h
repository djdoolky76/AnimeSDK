#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHMHKFHODPM.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHollowItemOptionsUpGradeControllerContext; }
namespace MoleMole { class UIHollowItemOptionsUpGradePopWindowController; }

#define IBPJMIDFMEH_ABENMGKHKGO_OFFSET UNITYSDK_OFFSET(0x15C1A460)
#define IBPJMIDFMEH_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x15C1A310)
#define IBPJMIDFMEH_KAMLIPIIBOG_OFFSET UNITYSDK_OFFSET(0x15C1AA40)
#define IBPJMIDFMEH__CTOR_OFFSET UNITYSDK_OFFSET(0x15C1A280)

inline static constexpr unsigned int IBPJMIDFMEH_TypeDefinitionIndex = 94302;

class IBPJMIDFMEH : public ::System::Object
{
public:
	::MoleMole::UIHollowItemOptionsUpGradeControllerContext* EIDDPLJIAHD; // 0x10
	::IHMHKFHODPM JHKBHEBFDCJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPJMIDFMEH__CTOR_OFFSET))(this);
	}

	::MoleMole::UIHollowItemOptionsUpGradePopWindowController* FCMCFAJKCED()
	{
		return ((::MoleMole::UIHollowItemOptionsUpGradePopWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPJMIDFMEH_FCMCFAJKCED_OFFSET))(this);
	}

	::System::Void ABENMGKHKGO(::System::Int32 HOJCPDEIPKP, ::System::Int32 AFIGEKDGGDN, ::System::Boolean AEBHNDJGCFC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + IBPJMIDFMEH_ABENMGKHKGO_OFFSET))(this, HOJCPDEIPKP, AFIGEKDGGDN, AEBHNDJGCFC);
	}

	::System::Void KAMLIPIIBOG(::IHMHKFHODPM DPENNKFIFCI)
	{
		return ((::System::Void(*)(::PVOID, ::IHMHKFHODPM))((::PBYTE)hIl2Cpp + IBPJMIDFMEH_KAMLIPIIBOG_OFFSET))(this, DPENNKFIFCI);
	}
};
