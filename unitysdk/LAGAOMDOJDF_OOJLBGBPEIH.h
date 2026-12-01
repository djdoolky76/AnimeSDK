#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"

class LAGAOMDOJDF;
class OOLMKHJBLJN;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define LAGAOMDOJDF_OOJLBGBPEIH_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x1F9DBA70)
#define LAGAOMDOJDF_OOJLBGBPEIH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F9DBA80)
#define LAGAOMDOJDF_OOJLBGBPEIH_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_STRINGNAME_MOLEMOLE_ARCADE_BALLPIT_BALLPITHFSMFACTORYBASEFACTORY_SYSTEM_INT32INSTANCEID___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1F9DBCF0)
#define LAGAOMDOJDF_OOJLBGBPEIH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_STRINGNAME_MOLEMOLE_ARCADE_BALLPIT_BALLPITHFSMFACTORYBASEFACTORY_SYSTEM_INT32INSTANCEID___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1F9DBC30)
#define LAGAOMDOJDF_OOJLBGBPEIH_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1F9DBD70)
#define LAGAOMDOJDF_OOJLBGBPEIH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1F9DBCA0)
#define LAGAOMDOJDF_OOJLBGBPEIH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1F9DBC50)
#define LAGAOMDOJDF_OOJLBGBPEIH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1F9DBA50)
#define LAGAOMDOJDF_OOJLBGBPEIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DB6D0)

inline static constexpr unsigned int LAGAOMDOJDF_OOJLBGBPEIH_TypeDefinitionIndex = 97493;

class LAGAOMDOJDF_OOJLBGBPEIH : public ::System::Object
{
public:
	::System::ValueTuple_3<::System::String*, ::OOLMKHJBLJN*, ::System::Int32> JDGPOCBBICN; // 0x10
	::System::Byte _padding0[0x10];
	::LAGAOMDOJDF* FNBOEMNMCMG; // 0x28
	::System::Object* OOLEGOBOPHC; // 0x30
	::System::Byte _padding1[0x28];
	::System::Int32 KDJCFDLEBCI; // 0x60
	::System::Int32 MKKFGKAKCJO; // 0x64

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_OOJLBGBPEIH__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_OOJLBGBPEIH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_OOJLBGBPEIH_MOVENEXT_OFFSET))(this);
	}

	::System::ValueTuple_3<::System::String*, ::OOLMKHJBLJN*, ::System::Int32> System_Collections_Generic_IEnumerator__System_StringName_MoleMole_Arcade_BallPit_BallPitHfsmFactoryBaseFactory_System_Int32InstanceId___get_Current()
	{
		return ((::System::ValueTuple_3<::System::String*, ::OOLMKHJBLJN*, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_OOJLBGBPEIH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_STRINGNAME_MOLEMOLE_ARCADE_BALLPIT_BALLPITHFSMFACTORYBASEFACTORY_SYSTEM_INT32INSTANCEID___GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_OOJLBGBPEIH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_OOJLBGBPEIH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_3<::System::String*, ::OOLMKHJBLJN*, ::System::Int32>>* System_Collections_Generic_IEnumerable__System_StringName_MoleMole_Arcade_BallPit_BallPitHfsmFactoryBaseFactory_System_Int32InstanceId___GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_3<::System::String*, ::OOLMKHJBLJN*, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_OOJLBGBPEIH_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_STRINGNAME_MOLEMOLE_ARCADE_BALLPIT_BALLPITHFSMFACTORYBASEFACTORY_SYSTEM_INT32INSTANCEID___GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_OOJLBGBPEIH_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_OOJLBGBPEIH_HHBLAFINICP_OFFSET))(this);
	}
};
