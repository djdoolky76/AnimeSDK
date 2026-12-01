#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEIKOIGLGJF.h"

namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System { class String; }

#define KLGLIBDKDCO_JMICDKENLHA_OFFSET UNITYSDK_OFFSET(0x167DA050)
#define KLGLIBDKDCO_KCECEFIMPBG_OFFSET UNITYSDK_OFFSET(0x167D9FD0)
#define KLGLIBDKDCO_KDJCHGMMAND_OFFSET UNITYSDK_OFFSET(0x167DA010)
#define KLGLIBDKDCO__CTOR_OFFSET UNITYSDK_OFFSET(0x167DA090)

inline static constexpr unsigned int KLGLIBDKDCO_TypeDefinitionIndex = 76037;

class KLGLIBDKDCO : public ::BEIKOIGLGJF
{
public:
	::System::String* NGPODGLHJCJ; // 0x10
	::MoleMole::HollowChessboard::HollowEntity* AAOCPBIGLIL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGLIBDKDCO__CTOR_OFFSET))(this);
	}

	::System::Void KCECEFIMPBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGLIBDKDCO_KCECEFIMPBG_OFFSET))(this);
	}

	::System::Void KDJCHGMMAND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGLIBDKDCO_KDJCHGMMAND_OFFSET))(this);
	}

	::System::Boolean JMICDKENLHA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGLIBDKDCO_JMICDKENLHA_OFFSET))(this);
	}
};
