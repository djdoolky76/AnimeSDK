#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGMLGNCIHOA_BGKBBJCFLIM_GDOAOCLOACE_OFFSET UNITYSDK_OFFSET(0x1818EB60)
#define BGMLGNCIHOA_BGKBBJCFLIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1818EB50)

inline static constexpr unsigned int BGMLGNCIHOA_BGKBBJCFLIM_TypeDefinitionIndex = 79325;

class BGMLGNCIHOA_BGKBBJCFLIM : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* CHLDNDMEKMH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_BGKBBJCFLIM__CTOR_OFFSET))(this);
	}

	::System::Void GDOAOCLOACE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_BGKBBJCFLIM_GDOAOCLOACE_OFFSET))(this, OOFOCBNMLHG);
	}
};
