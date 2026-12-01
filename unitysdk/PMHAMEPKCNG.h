#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFCJLLBKIMK.h"
#include "unitysdk/CHOPCFHPEAC.h"
#include "unitysdk/System/Object.h"

class FJCMNGGAHHP;
class GBHBDIJJPOI;
class HDAJHJHJMOJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PMHAMEPKCNG__CTOR_OFFSET UNITYSDK_OFFSET(0x18044760)

inline static constexpr unsigned int PMHAMEPKCNG_TypeDefinitionIndex = 82337;

class PMHAMEPKCNG : public ::System::Object
{
public:
	::System::String* DMEEJBBKBIM; // 0x10
	::System::Collections::Generic::List_1<::CHOPCFHPEAC>* JBOBOILKGNN; // 0x18
	::System::Collections::Generic::List_1<::GBHBDIJJPOI*>* NNCNDANLGAF; // 0x20
	::HDAJHJHJMOJ* HJALHDPHAIM; // 0x28
	::FJCMNGGAHHP* DMOFJHPJMJB; // 0x30
	::BFCJLLBKIMK CIDBLHKGBDI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMHAMEPKCNG__CTOR_OFFSET))(this);
	}
};
