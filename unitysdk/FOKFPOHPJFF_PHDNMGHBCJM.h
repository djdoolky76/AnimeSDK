#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGMFMLMPIKN.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/System/Object.h"

class FOKFPOHPJFF;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOKFPOHPJFF_PHDNMGHBCJM_KFKJDEDJFNN_OFFSET UNITYSDK_OFFSET(0x19885E40)
#define FOKFPOHPJFF_PHDNMGHBCJM__CTOR_OFFSET UNITYSDK_OFFSET(0x19885E30)

inline static constexpr unsigned int FOKFPOHPJFF_PHDNMGHBCJM_TypeDefinitionIndex = 65156;

class FOKFPOHPJFF_PHDNMGHBCJM : public ::System::Object
{
public:
	::FOKFPOHPJFF* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::System::Int32>* ODCGMPBFKBC; // 0x18
	::System::Action* PKEMPOEHCNP; // 0x20
	::LGMFMLMPIKN BHBOBDFNNLK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_PHDNMGHBCJM__CTOR_OFFSET))(this);
	}

	::System::Void KFKJDEDJFNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_PHDNMGHBCJM_KFKJDEDJFNN_OFFSET))(this);
	}
};
