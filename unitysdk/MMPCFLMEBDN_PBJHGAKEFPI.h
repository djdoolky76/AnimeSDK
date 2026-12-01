#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMPCFLMEBDN_CKFHOPHGINM;
class MMPCFLMEBDN_KJEILFIBFEG;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MMPCFLMEBDN_PBJHGAKEFPI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1429B690)
#define MMPCFLMEBDN_PBJHGAKEFPI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1429BB20)
#define MMPCFLMEBDN_PBJHGAKEFPI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1429BB80)
#define MMPCFLMEBDN_PBJHGAKEFPI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1429BB30)
#define MMPCFLMEBDN_PBJHGAKEFPI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1429B680)
#define MMPCFLMEBDN_PBJHGAKEFPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1429B670)

inline static constexpr unsigned int MMPCFLMEBDN_PBJHGAKEFPI_TypeDefinitionIndex = 74366;

class MMPCFLMEBDN_PBJHGAKEFPI : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::System::String* EJOAABBNALA; // 0x18
	::MMPCFLMEBDN_KJEILFIBFEG* CNHOIALLIOM; // 0x20
	::System::String* KKPMJEIDECN; // 0x28
	::System::Action_1<::System::Object*>* HMMHNAMDAFH; // 0x30
	::MMPCFLMEBDN_CKFHOPHGINM* EBGNOLFBNHH; // 0x38
	::System::Int32 JLAEFKGKGNG; // 0x40
	::System::Single CMLLILKCKCN; // 0x44
	::System::Single OKKHHNJPFJK; // 0x48
	::System::Int32 HHNMDMBAHHE; // 0x4C
	::System::Boolean CJBDHNNAGLL; // 0x50
	::System::Byte _padding0[0x3];
	::System::Single GJMCPCPKENC; // 0x54
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_PBJHGAKEFPI__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_PBJHGAKEFPI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_PBJHGAKEFPI_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_PBJHGAKEFPI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_PBJHGAKEFPI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_PBJHGAKEFPI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
