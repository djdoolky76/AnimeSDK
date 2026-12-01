#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PEGDGPEEADL;
namespace System { template <typename T> class Predicate_1; }

#define MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__DISPLAYCLASS40_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A297610)
#define MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__DISPLAYCLASS40_0__GETDEFAULTTABINDEXANDLEVELINDEX_B__1_OFFSET UNITYSDK_OFFSET(0x1A299AE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRidusGotBooSelectLevelPageController___c__DisplayClass40_0_TypeDefinitionIndex = 57143;

	class UIRidusGotBooSelectLevelPageController___c__DisplayClass40_0 : public ::System::Object
	{
	public:
		::System::Predicate_1<::PEGDGPEEADL*>* __9__1; // 0x10
		::System::Int32 defaultLevelID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__DISPLAYCLASS40_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetDefaultTabIndexAndLevelIndex_b__1(::PEGDGPEEADL* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::PEGDGPEEADL*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOSELECTLEVELPAGECONTROLLER___C__DISPLAYCLASS40_0__GETDEFAULTTABINDEXANDLEVELINDEX_B__1_OFFSET))(this, x);
		}
	};
}
