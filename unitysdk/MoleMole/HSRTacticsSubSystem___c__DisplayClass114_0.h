#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANEIBPFDIBC;
namespace System { class String; }

#define MOLEMOLE_HSRTACTICSSUBSYSTEM___C__DISPLAYCLASS114_0__CTOR_OFFSET UNITYSDK_OFFSET(0x16487660)
#define MOLEMOLE_HSRTACTICSSUBSYSTEM___C__DISPLAYCLASS114_0__GETREGIONID_B__0_OFFSET UNITYSDK_OFFSET(0x16487670)

namespace MoleMole
{
	inline static constexpr unsigned int HSRTacticsSubSystem___c__DisplayClass114_0_TypeDefinitionIndex = 69343;

	class HSRTacticsSubSystem___c__DisplayClass114_0 : public ::System::Object
	{
	public:
		::System::String* areaId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM___C__DISPLAYCLASS114_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetRegionID_b__0(::ANEIBPFDIBC* region)
		{
			return ((::System::Boolean(*)(::PVOID, ::ANEIBPFDIBC*))((::PBYTE)hIl2Cpp + MOLEMOLE_HSRTACTICSSUBSYSTEM___C__DISPLAYCLASS114_0__GETREGIONID_B__0_OFFSET))(this, region);
		}
	};
}
