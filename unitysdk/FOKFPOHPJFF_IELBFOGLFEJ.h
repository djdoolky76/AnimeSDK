#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/System/Object.h"

class FOKFPOHPJFF;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }

#define FOKFPOHPJFF_IELBFOGLFEJ_IAAKKGOJKIM_OFFSET UNITYSDK_OFFSET(0x17EF1EC0)
#define FOKFPOHPJFF_IELBFOGLFEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17EF1EB0)

inline static constexpr unsigned int FOKFPOHPJFF_IELBFOGLFEJ_TypeDefinitionIndex = 65158;

class FOKFPOHPJFF_IELBFOGLFEJ : public ::System::Object
{
public:
	::FOKFPOHPJFF* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* BABNIKIAOHL; // 0x18
	::System::Collections::Generic::ICollection_1<::MoleMole::LogicButtonInputType>* FLDLNHONAFE; // 0x20
	::System::Action* PKEMPOEHCNP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IELBFOGLFEJ__CTOR_OFFSET))(this);
	}

	::System::Void IAAKKGOJKIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_IELBFOGLFEJ_IAAKKGOJKIM_OFFSET))(this);
	}
};
