#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KNHDHADFBLO_PMBNIAAGMNN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17E8FE60)
#define KNHDHADFBLO_PMBNIAAGMNN_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17E8FF00)
#define KNHDHADFBLO_PMBNIAAGMNN_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17E8FF60)
#define KNHDHADFBLO_PMBNIAAGMNN_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17E8FF10)
#define KNHDHADFBLO_PMBNIAAGMNN_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E8FE50)
#define KNHDHADFBLO_PMBNIAAGMNN__CTOR_OFFSET UNITYSDK_OFFSET(0x17E8FE40)

inline static constexpr unsigned int KNHDHADFBLO_PMBNIAAGMNN_TypeDefinitionIndex = 62872;

class KNHDHADFBLO_PMBNIAAGMNN : public ::System::Object
{
public:
	::System::UInt32 JDJHONKJOHM; // 0x10
	::System::Single JDGPOCBBICN; // 0x14
	::System::Int32 MKKFGKAKCJO; // 0x18

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNHDHADFBLO_PMBNIAAGMNN__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHDHADFBLO_PMBNIAAGMNN_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHDHADFBLO_PMBNIAAGMNN_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHDHADFBLO_PMBNIAAGMNN_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHDHADFBLO_PMBNIAAGMNN_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHDHADFBLO_PMBNIAAGMNN_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
