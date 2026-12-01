#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoSceneObjectBase.h"

#define MOLEMOLE_MONOINTERESTPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x15311EA0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoInterestPoint_TypeDefinitionIndex = 47244;

	class MonoInterestPoint : public ::MoleMole::MonoSceneObjectBase
	{
	public:
		::System::Boolean UseOverrideDistance; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single OverrideDistance; // 0x34
		::System::Boolean UseOverrideAngle; // 0x38
		::System::Byte _padding1[0x3];
		::System::Single OverrideAngle; // 0x3C
		::System::Int32 Weight; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINTERESTPOINT__CTOR_OFFSET))(this);
		}
	};
}
