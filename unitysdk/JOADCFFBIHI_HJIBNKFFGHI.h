#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOADCFFBIHI;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JOADCFFBIHI_HJIBNKFFGHI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1474E120)
#define JOADCFFBIHI_HJIBNKFFGHI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1474E960)
#define JOADCFFBIHI_HJIBNKFFGHI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1474E9C0)
#define JOADCFFBIHI_HJIBNKFFGHI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1474E970)
#define JOADCFFBIHI_HJIBNKFFGHI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1474E110)
#define JOADCFFBIHI_HJIBNKFFGHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1474C390)

inline static constexpr unsigned int JOADCFFBIHI_HJIBNKFFGHI_TypeDefinitionIndex = 67595;

class JOADCFFBIHI_HJIBNKFFGHI : public ::System::Object
{
public:
	::JOADCFFBIHI* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x18
	::System::Object* JDGPOCBBICN; // 0x20
	::System::String* EMLCEAFHECC; // 0x28
	::System::Boolean HPMMCJELDPC; // 0x30
	::System::Boolean HMJOJFKAIFM; // 0x31
	::System::Boolean NGCCLMHPJAB; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKKFGKAKCJO; // 0x34

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HJIBNKFFGHI__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HJIBNKFFGHI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HJIBNKFFGHI_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HJIBNKFFGHI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HJIBNKFFGHI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_HJIBNKFFGHI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
