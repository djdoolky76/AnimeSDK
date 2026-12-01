#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOCHMGGEDEL.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::ChessStateMachine { class ParamsClass; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HBFOOIDLNOL_AGFMFIEIOKM_OFFSET UNITYSDK_OFFSET(0x1302A6E0)
#define HBFOOIDLNOL_AJCDBEJGECD_OFFSET UNITYSDK_OFFSET(0x1302A870)
#define HBFOOIDLNOL_CEHJCBAGDOF_OFFSET UNITYSDK_OFFSET(0x1302B040)
#define HBFOOIDLNOL_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x1302B020)
#define HBFOOIDLNOL_JKLKBHNCNBP_1_OFFSET UNITYSDK_OFFSET(0x1302AB20)
#define HBFOOIDLNOL_JKLKBHNCNBP_2_OFFSET UNITYSDK_OFFSET(0x1302AD20)
#define HBFOOIDLNOL_JKLKBHNCNBP_OFFSET UNITYSDK_OFFSET(0x1302A930)
#define HBFOOIDLNOL_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x1302AF10)
#define HBFOOIDLNOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1302A1B0)

inline static constexpr unsigned int HBFOOIDLNOL_TypeDefinitionIndex = 69622;

class HBFOOIDLNOL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JOCHMGGEDEL>* IHGFJMEMICO; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::MoleMole::ChessStateMachine::ParamsClass*>* GDPCOHBLFOP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ChessStateMachine::ParamsClass*>*))((::PBYTE)hIl2Cpp + HBFOOIDLNOL__CTOR_OFFSET))(this, GDPCOHBLFOP);
	}

	::JOCHMGGEDEL AGFMFIEIOKM(::System::Int32 AMJDLJPKMFC)
	{
		return ((::JOCHMGGEDEL(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBFOOIDLNOL_AGFMFIEIOKM_OFFSET))(this, AMJDLJPKMFC);
	}

	::System::Void AJCDBEJGECD(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBFOOIDLNOL_AJCDBEJGECD_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void JKLKBHNCNBP(::System::Int32 HNKPIJBBEMN, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HBFOOIDLNOL_JKLKBHNCNBP_OFFSET))(this, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Void JKLKBHNCNBP_1(::System::Single HNKPIJBBEMN, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + HBFOOIDLNOL_JKLKBHNCNBP_1_OFFSET))(this, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Void JKLKBHNCNBP_2(::System::Boolean HNKPIJBBEMN, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + HBFOOIDLNOL_JKLKBHNCNBP_2_OFFSET))(this, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean PFNHGPFCJCD(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBFOOIDLNOL_PFNHGPFCJCD_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFOOIDLNOL_DCPBKDONDPA_OFFSET))(this);
	}

	::System::Void CEHJCBAGDOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFOOIDLNOL_CEHJCBAGDOF_OFFSET))(this);
	}
};
