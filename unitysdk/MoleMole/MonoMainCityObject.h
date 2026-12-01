#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoSceneObjectBase.h"

#define MOLEMOLE_MONOMAINCITYOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x18CF3A50)

namespace MoleMole
{
	inline static constexpr unsigned int MonoMainCityObject_TypeDefinitionIndex = 55909;

	class MonoMainCityObject : public ::MoleMole::MonoSceneObjectBase
	{
	public:
		::System::Int32 TemplateID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMAINCITYOBJECT__CTOR_OFFSET))(this);
		}
	};
}
