#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OLCGKDNIFBO;
class OLCGKDNIFBO_EOEBCBIGJNH;
namespace System { template <typename T> class Action_1; }

#define OLCGKDNIFBO_MOEMEFOBLHD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x148BD8C0)
#define OLCGKDNIFBO_MOEMEFOBLHD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x148BDD60)
#define OLCGKDNIFBO_MOEMEFOBLHD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x148BDDC0)
#define OLCGKDNIFBO_MOEMEFOBLHD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x148BDD70)
#define OLCGKDNIFBO_MOEMEFOBLHD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x148BD8B0)
#define OLCGKDNIFBO_MOEMEFOBLHD__CTOR_OFFSET UNITYSDK_OFFSET(0x148BD8A0)

inline static constexpr unsigned int OLCGKDNIFBO_MOEMEFOBLHD_TypeDefinitionIndex = 41120;

class OLCGKDNIFBO_MOEMEFOBLHD : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x10
	::OLCGKDNIFBO* FNBOEMNMCMG; // 0x18
	::OLCGKDNIFBO_EOEBCBIGJNH* OOMGAGHBEOA; // 0x20
	::System::Object* JDGPOCBBICN; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x30
	::System::Single NHMAGAIEOOO; // 0x34

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_MOEMEFOBLHD__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_MOEMEFOBLHD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_MOEMEFOBLHD_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_MOEMEFOBLHD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_MOEMEFOBLHD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_MOEMEFOBLHD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
