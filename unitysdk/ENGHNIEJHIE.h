#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JFJMCGBHMFI;
namespace MoleMole { class UITabBtn03RowScrollViewWidgetController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ENGHNIEJHIE_NLFGFKBOLDI_OFFSET UNITYSDK_OFFSET(0x19F43400)
#define ENGHNIEJHIE__CTOR_OFFSET UNITYSDK_OFFSET(0x19F434E0)

inline static constexpr unsigned int ENGHNIEJHIE_TypeDefinitionIndex = 83270;

class ENGHNIEJHIE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JFJMCGBHMFI*>* PMCLGAPHDAF; // 0x10
	::System::String* NHKEOFJCJNA; // 0x18
	::System::Int32 NOICEIEJALE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGHNIEJHIE__CTOR_OFFSET))(this);
	}

	::System::Void NLFGFKBOLDI(::MoleMole::UITabBtn03RowScrollViewWidgetController* NDNBOHEINON)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UITabBtn03RowScrollViewWidgetController*))((::PBYTE)hIl2Cpp + ENGHNIEJHIE_NLFGFKBOLDI_OFFSET))(this, NDNBOHEINON);
	}
};
