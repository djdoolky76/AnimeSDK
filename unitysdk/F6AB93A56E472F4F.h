#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UI/RedPointType.h"

class TaskMemoNodeData;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F6AB93A56E472F4F_AA6452B74FA582A1_OFFSET UNITYSDK_OFFSET(0x895C270)
#define F6AB93A56E472F4F_BE980C9078101501_OFFSET UNITYSDK_OFFSET(0x895C430)
#define F6AB93A56E472F4F_EF729CFFFE8BC46B_OFFSET UNITYSDK_OFFSET(0x895D400)
#define F6AB93A56E472F4F__CTOR_OFFSET UNITYSDK_OFFSET(0x895C420)

inline static constexpr unsigned int F6AB93A56E472F4F_TypeDefinitionIndex = 19888;

class F6AB93A56E472F4F
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6AB93A56E472F4F__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* AA6452B74FA582A1(::System::Collections::Generic::List_1<::System::UInt32>* F2ADE7643E8DDD46)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + F6AB93A56E472F4F_AA6452B74FA582A1_OFFSET))(this, F2ADE7643E8DDD46);
	}

	::miHoYo::HYG::UI::RedPointType BE980C9078101501(::System::UInt32 E67143C03E42E2C3)
	{
		return ((::miHoYo::HYG::UI::RedPointType(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F6AB93A56E472F4F_BE980C9078101501_OFFSET))(this, E67143C03E42E2C3);
	}

	::TaskMemoNodeData* EF729CFFFE8BC46B()
	{
		return ((::TaskMemoNodeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + F6AB93A56E472F4F_EF729CFFFE8BC46B_OFFSET))(this);
	}
};
