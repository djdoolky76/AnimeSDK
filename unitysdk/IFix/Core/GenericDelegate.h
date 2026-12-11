#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace IFix::Core { class VirtualMachine; }

#define IFIX_CORE_GENERICDELEGATE_ACTION_4_OFFSET UNITYSDK_OFFSET(0x13CEB850)
#define IFIX_CORE_GENERICDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CEB830)

namespace IFix::Core
{
	inline static constexpr unsigned int GenericDelegate_TypeDefinitionIndex = 60213;

	class GenericDelegate : public ::System::Object
	{
	public:
		::System::Object* anonObj; // 0x10
		::IFix::Core::VirtualMachine* virtualMachine; // 0x18
		::System::Boolean pushSelf; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 extraArgNum; // 0x24
		::System::Int32 methodId; // 0x28

		::System::Void _ctor(::IFix::Core::VirtualMachine* AE8F268BCBB5F8D7, ::System::Int32 EA716E044540896B, ::System::Object* A17E6D59B3F7D684)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + IFIX_CORE_GENERICDELEGATE__CTOR_OFFSET))(this, AE8F268BCBB5F8D7, EA716E044540896B, A17E6D59B3F7D684);
		}

		::System::Void Action_4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_GENERICDELEGATE_ACTION_4_OFFSET))(this);
		}
	};
}
