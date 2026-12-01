#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GetItemListShow.h"

class ALNPKAGNPKG;

#define MOLEMOLE_GETITEMLISTAVATARWINTERSUNSHOW_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1343EE90)
#define MOLEMOLE_GETITEMLISTAVATARWINTERSUNSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x1343EEA0)

namespace MoleMole
{
	inline static constexpr unsigned int GetItemListAvatarWinterSunShow_TypeDefinitionIndex = 89520;

	class GetItemListAvatarWinterSunShow : public ::MoleMole::GetItemListShow
	{
	public:
		::System::Void _ctor(::ALNPKAGNPKG* context)
		{
			return ((::System::Void(*)(::PVOID, ::ALNPKAGNPKG*))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTAVATARWINTERSUNSHOW__CTOR_OFFSET))(this, context);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTAVATARWINTERSUNSHOW_GET_PRIORITY_OFFSET))(this);
		}
	};
}
