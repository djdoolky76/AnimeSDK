#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOADCFFBIHI;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JOADCFFBIHI_GMMJNFDOLFF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17E4C720)
#define JOADCFFBIHI_GMMJNFDOLFF_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17E4D1B0)
#define JOADCFFBIHI_GMMJNFDOLFF_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17E4D210)
#define JOADCFFBIHI_GMMJNFDOLFF_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17E4D1C0)
#define JOADCFFBIHI_GMMJNFDOLFF_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E4C710)
#define JOADCFFBIHI_GMMJNFDOLFF__CTOR_OFFSET UNITYSDK_OFFSET(0x17E4C700)

inline static constexpr unsigned int JOADCFFBIHI_GMMJNFDOLFF_TypeDefinitionIndex = 67590;

class JOADCFFBIHI_GMMJNFDOLFF : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x10
	::JOADCFFBIHI* FNBOEMNMCMG; // 0x18
	::System::String* BANEMDMEEDJ; // 0x20
	::System::Object* JDGPOCBBICN; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x30
	::System::Single OEHEJJMOCKB; // 0x34
	::System::Boolean KFKMBPJJCAJ; // 0x38
	::System::Boolean LKHCEPAOCAN; // 0x39

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GMMJNFDOLFF__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GMMJNFDOLFF_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GMMJNFDOLFF_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GMMJNFDOLFF_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GMMJNFDOLFF_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GMMJNFDOLFF_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
