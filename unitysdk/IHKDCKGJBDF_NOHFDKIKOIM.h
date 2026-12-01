#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHKDCKGJBDF;
class LNCEMMCJFEO;
namespace System { class Action; }

#define IHKDCKGJBDF_NOHFDKIKOIM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1CB32FB0)
#define IHKDCKGJBDF_NOHFDKIKOIM_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1CB33130)
#define IHKDCKGJBDF_NOHFDKIKOIM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1CB33190)
#define IHKDCKGJBDF_NOHFDKIKOIM_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1CB33140)
#define IHKDCKGJBDF_NOHFDKIKOIM_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1CB32FA0)
#define IHKDCKGJBDF_NOHFDKIKOIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB32F90)

inline static constexpr unsigned int IHKDCKGJBDF_NOHFDKIKOIM_TypeDefinitionIndex = 68930;

class IHKDCKGJBDF_NOHFDKIKOIM : public ::System::Object
{
public:
	::LNCEMMCJFEO* CIMANONHLHG; // 0x10
	::System::Action* OGBCBMCKNIJ; // 0x18
	::IHKDCKGJBDF* FNBOEMNMCMG; // 0x20
	::System::Single JDGPOCBBICN; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x2C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_NOHFDKIKOIM__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_NOHFDKIKOIM_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_NOHFDKIKOIM_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_NOHFDKIKOIM_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_NOHFDKIKOIM_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKDCKGJBDF_NOHFDKIKOIM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
