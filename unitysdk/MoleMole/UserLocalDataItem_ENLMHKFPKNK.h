#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_USERLOCALDATAITEM_ENLMHKFPKNK__CTOR_OFFSET UNITYSDK_OFFSET(0x10D181E0)

namespace MoleMole
{
	inline static constexpr unsigned int UserLocalDataItem_ENLMHKFPKNK_TypeDefinitionIndex = 46280;

	class UserLocalDataItem_ENLMHKFPKNK : public ::System::Object
	{
	public:
		::System::Boolean CLCBNEAEKCJ; // 0x10
		::System::Boolean HNPCOMAJDCN; // 0x11
		::System::Boolean CBMJNEOEAKF; // 0x12

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_ENLMHKFPKNK__CTOR_OFFSET))(this);
		}
	};
}
