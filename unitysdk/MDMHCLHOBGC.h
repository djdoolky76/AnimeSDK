#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANFPECKEFAP;
class JCLOKDEPJPI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDMHCLHOBGC__CTOR_OFFSET UNITYSDK_OFFSET(0x159A8210)

inline static constexpr unsigned int MDMHCLHOBGC_TypeDefinitionIndex = 56583;

class MDMHCLHOBGC : public ::System::Object
{
public:
	::JCLOKDEPJPI* BGDDHHAICMG; // 0x10
	::System::Collections::Generic::List_1<::ANFPECKEFAP*>* EGGBPNFGLFB; // 0x18
	::System::String* ECINLBGAGLC; // 0x20
	::System::Int32 HLOCLNCMEAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMHCLHOBGC__CTOR_OFFSET))(this);
	}
};
