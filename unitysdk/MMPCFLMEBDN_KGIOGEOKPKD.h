#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMPCFLMEBDN_ACGACLAKKPE;
class MMPCFLMEBDN_CKFHOPHGINM;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MMPCFLMEBDN_KGIOGEOKPKD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x144E7390)
#define MMPCFLMEBDN_KGIOGEOKPKD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x144E7CC0)
#define MMPCFLMEBDN_KGIOGEOKPKD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x144E7D20)
#define MMPCFLMEBDN_KGIOGEOKPKD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x144E7CD0)
#define MMPCFLMEBDN_KGIOGEOKPKD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144E7380)
#define MMPCFLMEBDN_KGIOGEOKPKD__CTOR_OFFSET UNITYSDK_OFFSET(0x144E7370)

inline static constexpr unsigned int MMPCFLMEBDN_KGIOGEOKPKD_TypeDefinitionIndex = 74374;

class MMPCFLMEBDN_KGIOGEOKPKD : public ::System::Object
{
public:
	::System::Action_2<::System::String*, ::System::Object*>* MEIEHEKGIAI; // 0x10
	::System::Object* JDGPOCBBICN; // 0x18
	::System::Action_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* JKFFJBIMIOP; // 0x20
	::MMPCFLMEBDN_CKFHOPHGINM* POLAEFPIGMD; // 0x28
	::MMPCFLMEBDN_ACGACLAKKPE* FKMBOGGEMMD; // 0x30
	::System::String* NJHMNDJGNJJ; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Boolean BKEFMKONJCD; // 0x44
	::System::Byte _padding0[0x3];
	::System::Int32 LHNBFNHOLHC; // 0x48

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_KGIOGEOKPKD__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_KGIOGEOKPKD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_KGIOGEOKPKD_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_KGIOGEOKPKD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_KGIOGEOKPKD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_KGIOGEOKPKD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
