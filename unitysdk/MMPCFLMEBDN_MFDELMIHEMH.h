#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMPCFLMEBDN_CKFHOPHGINM;
class MMPCFLMEBDN_KGHJJLBIFFH;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }

#define MMPCFLMEBDN_MFDELMIHEMH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13DEB930)
#define MMPCFLMEBDN_MFDELMIHEMH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13DEC1E0)
#define MMPCFLMEBDN_MFDELMIHEMH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13DEC240)
#define MMPCFLMEBDN_MFDELMIHEMH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13DEC1F0)
#define MMPCFLMEBDN_MFDELMIHEMH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13DEB920)
#define MMPCFLMEBDN_MFDELMIHEMH__CTOR_OFFSET UNITYSDK_OFFSET(0x13DEB910)

inline static constexpr unsigned int MMPCFLMEBDN_MFDELMIHEMH_TypeDefinitionIndex = 74380;

class MMPCFLMEBDN_MFDELMIHEMH : public ::System::Object
{
public:
	::System::Action_3<::System::String*, ::System::Int32, ::System::String*>* JLNKLNBBBEO; // 0x10
	::MMPCFLMEBDN_KGHJJLBIFFH* FKMBOGGEMMD; // 0x18
	::System::String* MGEFEECFNBB; // 0x20
	::System::String* CDAEAPFBFJA; // 0x28
	::System::Object* JDGPOCBBICN; // 0x30
	::MMPCFLMEBDN_CKFHOPHGINM* EEGDPCEDFIE; // 0x38
	::System::Action_1<::System::String*>* PKEMPOEHCNP; // 0x40
	::System::Action* PBAAMBLLMIA; // 0x48
	::System::Int32 LHNBFNHOLHC; // 0x50
	::System::Boolean CJBDHNNAGLL; // 0x54
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x58
	::System::Int32 HOCNDIAOJIC; // 0x5C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_MFDELMIHEMH__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_MFDELMIHEMH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_MFDELMIHEMH_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_MFDELMIHEMH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_MFDELMIHEMH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_MFDELMIHEMH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
