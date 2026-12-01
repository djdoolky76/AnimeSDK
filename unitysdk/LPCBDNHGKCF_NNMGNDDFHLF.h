#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPCBDNHGKCF;
class MBPLDDMHEEG;

#define LPCBDNHGKCF_NNMGNDDFHLF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11D5C820)
#define LPCBDNHGKCF_NNMGNDDFHLF_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x11D5E220)
#define LPCBDNHGKCF_NNMGNDDFHLF_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x11D5E280)
#define LPCBDNHGKCF_NNMGNDDFHLF_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x11D5E230)
#define LPCBDNHGKCF_NNMGNDDFHLF_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11D5C810)
#define LPCBDNHGKCF_NNMGNDDFHLF__CTOR_OFFSET UNITYSDK_OFFSET(0x11D5C800)

inline static constexpr unsigned int LPCBDNHGKCF_NNMGNDDFHLF_TypeDefinitionIndex = 41088;

class LPCBDNHGKCF_NNMGNDDFHLF : public ::System::Object
{
public:
	::LPCBDNHGKCF* FNBOEMNMCMG; // 0x10
	::MBPLDDMHEEG* JAJPACALIEL; // 0x18
	::System::Boolean EIGACIOHLJF; // 0x20
	::System::Byte _padding0[0x7];
	::System::Int64 FNLDFCNDPKO; // 0x28
	::System::Int64 LBNNHCACDLF; // 0x30
	::System::Single JDGPOCBBICN; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x3C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_NNMGNDDFHLF__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_NNMGNDDFHLF_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_NNMGNDDFHLF_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_NNMGNDDFHLF_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_NNMGNDDFHLF_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCBDNHGKCF_NNMGNDDFHLF_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
