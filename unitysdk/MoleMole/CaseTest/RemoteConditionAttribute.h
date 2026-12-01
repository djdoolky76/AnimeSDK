#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MOLEMOLE_CASETEST_REMOTECONDITIONATTRIBUTE_GET_ID_OFFSET UNITYSDK_OFFSET(0x18C8A800)
#define MOLEMOLE_CASETEST_REMOTECONDITIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x18C8A810)

namespace MoleMole::CaseTest
{
	inline static constexpr unsigned int RemoteConditionAttribute_TypeDefinitionIndex = 81830;

	class RemoteConditionAttribute : public ::System::Attribute
	{
	public:
		::System::Int32 _Id_k__BackingField; // 0x10

		::System::Void _ctor(::System::Int32 id)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CASETEST_REMOTECONDITIONATTRIBUTE__CTOR_OFFSET))(this, id);
		}

		::System::Int32 get_Id()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CASETEST_REMOTECONDITIONATTRIBUTE_GET_ID_OFFSET))(this);
		}
	};
}
