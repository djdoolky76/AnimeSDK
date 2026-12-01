#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMPCFLMEBDN_CKFHOPHGINM;
class MMPCFLMEBDN_KGHJJLBIFFH;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MMPCFLMEBDN_NANBEHFBCCI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13DEC270)
#define MMPCFLMEBDN_NANBEHFBCCI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13DECA60)
#define MMPCFLMEBDN_NANBEHFBCCI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13DECAC0)
#define MMPCFLMEBDN_NANBEHFBCCI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13DECA70)
#define MMPCFLMEBDN_NANBEHFBCCI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13DEC260)
#define MMPCFLMEBDN_NANBEHFBCCI__CTOR_OFFSET UNITYSDK_OFFSET(0x13DEC250)

inline static constexpr unsigned int MMPCFLMEBDN_NANBEHFBCCI_TypeDefinitionIndex = 74381;

class MMPCFLMEBDN_NANBEHFBCCI : public ::System::Object
{
public:
	::System::Action_2<::System::String*, ::System::Object*>* MEIEHEKGIAI; // 0x10
	::MMPCFLMEBDN_CKFHOPHGINM* POLAEFPIGMD; // 0x18
	::System::Object* JDGPOCBBICN; // 0x20
	::System::String* PIKBDBNBEPH; // 0x28
	::System::Action_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* JKFFJBIMIOP; // 0x30
	::System::String* EOOGGABNLFK; // 0x38
	::MMPCFLMEBDN_KGHJJLBIFFH* FKMBOGGEMMD; // 0x40
	::System::Int32 JLAEFKGKGNG; // 0x48
	::System::Boolean CJBDHNNAGLL; // 0x4C
	::System::Byte _padding0[0x3];
	::System::Int32 HHNMDMBAHHE; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x54

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_NANBEHFBCCI__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_NANBEHFBCCI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_NANBEHFBCCI_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_NANBEHFBCCI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_NANBEHFBCCI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_NANBEHFBCCI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
