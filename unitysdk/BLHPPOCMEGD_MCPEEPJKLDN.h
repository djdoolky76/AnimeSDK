#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_PGNGLOJEOPC.h"
#include "unitysdk/MoleMole/DynamicCheckTreeDataEntry.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define BLHPPOCMEGD_MCPEEPJKLDN_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x114F1050)
#define BLHPPOCMEGD_MCPEEPJKLDN__CTOR_OFFSET UNITYSDK_OFFSET(0x114F1040)

inline static constexpr unsigned int BLHPPOCMEGD_MCPEEPJKLDN_TypeDefinitionIndex = 62293;

class BLHPPOCMEGD_MCPEEPJKLDN : public ::FINBKLLLFJO_PGNGLOJEOPC
{
public:
	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::System::String* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + BLHPPOCMEGD_MCPEEPJKLDN__CTOR_OFFSET))(this, POEGBGEFHLK, JKPKOLGAMFD);
	}

	static ::BLHPPOCMEGD_MCPEEPJKLDN* FCMCFAJKCED(::System::Int32 JJEAPGJFNDF, ::System::Action_2<::System::Object*, ::MoleMole::DynamicCheckTreeDataEntry>* LONHFBHKKEN)
	{
		return ((::BLHPPOCMEGD_MCPEEPJKLDN*(*)(::System::Int32, ::System::Action_2<::System::Object*, ::MoleMole::DynamicCheckTreeDataEntry>*))((::PBYTE)hIl2Cpp + BLHPPOCMEGD_MCPEEPJKLDN_FCMCFAJKCED_OFFSET))(JJEAPGJFNDF, LONHFBHKKEN);
	}
};
